#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
#include <fcntl.h>
#include <unistd.h>
#include <QScreen>

#define CONTROL_CENTER_VERSION "1.0.3"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    on_bOff_clicked();
    initSerialPort();

    /* 如果是ARM平台，直接设置大小为屏幕的大小 */
#if __arm__
    /* 获取屏幕的分辨率，Qt官方建议使用这
     * 种方法获取屏幕分辨率，防上多屏设备导致对应不上
     */
    QList <QScreen *> list_screen = QGuiApplication::screens();
    this->resize(list_screen.at(0)->geometry().width(),
                 list_screen.at(0)->geometry().height());
#endif
    qDebug() << "｜----- ControlCenter: " << CONTROL_CENTER_VERSION << " -----｜";

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::initSerialPort()
{
    serialPort = new QSerialPort(this);

    /* 扫描系统的串口 */
    scanSerialPort();

    /* 波特率项初始化 */
    baudRateItemInit();

    /* 数据位项初始化 */
    dataBitsItemInit();

    /* 检验位项初始化 */
    parityItemInit();

    /* 停止位项初始化 */
    stopBitsItemInit();

    /* 信号槽连接 */
    connect(ui->pushButton_0, SIGNAL(clicked()),
            this, SLOT(sendPushButtonClicked()));
    connect(ui->pushButton_1, SIGNAL(clicked()),
            this, SLOT(openSerialPortPushButtonClicked()));

    connect(serialPort, SIGNAL(readyRead()),
            this, SLOT(serialPortReadyRead()));
}

void MainWindow::scanSerialPort()
{
    /* 查找可用串口 */
    foreach (const QSerialPortInfo &info,
            QSerialPortInfo::availablePorts()) {
        ui->comboBox_0->addItem(info.portName());
    }
}

void MainWindow::baudRateItemInit()
{
    /* QList链表，字符串类型 */
    QList <QString> list;
    list<<"1200"<<"2400"<<"4800"<<"9600"
       <<"19200"<<"38400"<<"57600"
      <<"115200"<<"230400"<<"460800"
     <<"921600";
    for (int i = 0; i < 11; i++) {
        ui->comboBox_1->addItem(list[i]);
    }
    ui->comboBox_1->setCurrentIndex(7);
}

void MainWindow::dataBitsItemInit()
{
    /* QList链表，字符串类型 */
    QList <QString> list;
    list<<"5"<<"6"<<"7"<<"8";
    for (int i = 0; i < 4; i++) {
        ui->comboBox_2->addItem(list[i]);
    }
    ui->comboBox_2->setCurrentIndex(3);
}

void MainWindow::parityItemInit()
{
    /* QList链表，字符串类型 */
    QList <QString> list;
    list<<"None"<<"Even"<<"Odd"<<"Space"<<"Mark";
    for (int i = 0; i < 5; i++) {
        ui->comboBox_3->addItem(list[i]);
    }
    ui->comboBox_3->setCurrentIndex(0);
}

void MainWindow::stopBitsItemInit()
{
    /* QList链表，字符串类型 */
    QList <QString> list;
    list<<"1"<<"2";
    for (int i = 0; i < 2; i++) {
        ui->comboBox_4->addItem(list[i]);
    }
    ui->comboBox_4->setCurrentIndex(0);
}

void MainWindow::sendPushButtonClicked()
{
    /* 获取textEdit数据,转换成utf8格式的字节流 */
    QByteArray data = ui->textEdit->toPlainText().toUtf8();
    data.append("\r\n");
    serialPort->write(data);
}

void MainWindow::openSerialPortPushButtonClicked()
{
    if (ui->pushButton_1->text() == "Open") {
        /* 设置串口名 */
        serialPort->setPortName(ui->comboBox_0->currentText());
        qDebug() << "ui->comboBox_0->currentText() = " << ui->comboBox_0->currentText();
        if (!serialPort->open(QIODevice::ReadWrite)) {
            QMessageBox::warning(this, "错误",
                                 "串口无法打开！\n"
                                 "可能原因：被占用、权限不足或设备异常。\n\n"
                                 "详细错误：" + serialPort->errorString());
            return;
        }

        int baudRate = ui->comboBox_1->currentText().toInt();
        if (!serialPort->setBaudRate(baudRate, QSerialPort::AllDirections)) {
            QMessageBox::warning(this, "错误",
                                 QString("设置波特率 %1 失败。\n详细错误：%2")
                                 .arg(baudRate)
                                 .arg(serialPort->errorString()));
            serialPort->close();
            return;
        }

        QSerialPort::DataBits dataBits = QSerialPort::Data8;
        switch (ui->comboBox_2->currentText().toInt()) {
        case 5:
            dataBits = QSerialPort::Data5;
            break;
        case 6:
            dataBits = QSerialPort::Data6;
            break;
        case 7:
            dataBits = QSerialPort::Data7;
            break;
        case 8:
        default:
            dataBits = QSerialPort::Data8;
            break;
        }
        if (!serialPort->setDataBits(dataBits)) {
            QMessageBox::warning(this, "错误",
                                 "设置数据位失败。\n详细错误：" + serialPort->errorString());
            serialPort->close();
            return;
        }

        QSerialPort::Parity parity = QSerialPort::NoParity;
        switch (ui->comboBox_3->currentIndex()) {
        case 0:
            parity = QSerialPort::NoParity;
            break;
        case 1:
            parity = QSerialPort::EvenParity;
            break;
        case 2:
            parity = QSerialPort::OddParity;
            break;
        case 3:
            parity = QSerialPort::SpaceParity;
            break;
        case 4:
            parity = QSerialPort::MarkParity;
            break;
        default:
            parity = QSerialPort::NoParity;
            break;
        }
        if (!serialPort->setParity(parity)) {
            QMessageBox::warning(this, "错误",
                                 "设置校验位失败。\n详细错误：" + serialPort->errorString());
            serialPort->close();
            return;
        }

        QSerialPort::StopBits stopBits = QSerialPort::OneStop;
        switch (ui->comboBox_4->currentText().toInt()) {
        case 1:
            stopBits = QSerialPort::OneStop;
            break;
        case 2:
            stopBits = QSerialPort::TwoStop;
            break;
        default:
            stopBits = QSerialPort::OneStop;
            break;
        }
        if (!serialPort->setStopBits(stopBits)) {
            QMessageBox::warning(this, "错误",
                                 "设置停止位失败。\n详细错误：" + serialPort->errorString());
            serialPort->close();
            return;
        }

        if (!serialPort->setFlowControl(QSerialPort::NoFlowControl)) {
            QMessageBox::warning(this, "错误",
                                 "设置流控制失败。\n详细错误：" + serialPort->errorString());
            serialPort->close();
            return;
        }

        ui->comboBox_0->setEnabled(false);
        ui->comboBox_1->setEnabled(false);
        ui->comboBox_2->setEnabled(false);
        ui->comboBox_3->setEnabled(false);
        ui->comboBox_4->setEnabled(false);
        ui->pushButton_1->setText("Close");
        ui->pushButton_0->setEnabled(true);
    } else {
        serialPort->close();
        ui->comboBox_0->setEnabled(true);
        ui->comboBox_1->setEnabled(true);
        ui->comboBox_2->setEnabled(true);
        ui->comboBox_3->setEnabled(true);
        ui->comboBox_4->setEnabled(true);
        ui->pushButton_1->setText("Open");
        ui->pushButton_0->setEnabled(false);
    }
}

void MainWindow::serialPortReadyRead()
{
    /* 接收缓冲区中读取数据 */
    QByteArray buf = serialPort->readAll();
    m_recvBuf.append(buf);
   // qDebug() << "serialPortReadyRead(): Received: " << QString::fromUtf8(buf);

    while (m_recvBuf.contains("\r\n")) {
        int index = m_recvBuf.indexOf("\r\n");
        QByteArray frameReceived = m_recvBuf.left(index);
        QString strFrameReceived = QString::fromUtf8(frameReceived);
        m_recvBuf.remove(0, index + 2);
        ui->textBrowser->insertPlainText(strFrameReceived);
        qDebug() << "Received: " << strFrameReceived;
        
        if (0 == QString::compare(strFrameReceived, "0", Qt::CaseInsensitive)) {
            on_bRed_clicked();
        } else if (0 == QString::compare(strFrameReceived, "1", Qt::CaseInsensitive)) {
            on_bGreen_clicked();
        } else if (0 == QString::compare(strFrameReceived, "2", Qt::CaseInsensitive)) {
            on_bBlue_clicked();
        } else if (0 == QString::compare(strFrameReceived, "3", Qt::CaseInsensitive)) {
            on_bYellow_clicked();
        }else if (0 == QString::compare(strFrameReceived, "4", Qt::CaseInsensitive)) {
            on_bOff_clicked();
        }
    }
    serialPort->flush();
}

void MainWindow::on_bRed_clicked()
{
    char ledon[3] = "0", ledoff[3] = "1";
    int fd_r,fd_g,fd_b;
    char buf_r[64] = "/sys/class/leds/led4/brightness";
    char buf_g[64] = "/sys/class/leds/led3/brightness";
    char buf_b[64] = "/sys/class/leds/led2/brightness";

    qDebug() << "Red clicked";

    fd_r = open(buf_r, O_RDWR);
    fd_g = open(buf_g, O_RDWR);
    fd_b = open(buf_b, O_RDWR);
    if (fd_r < 0 || fd_g < 0 || fd_b < 0) {
        perror("open failed");
        return;
    }
    write(fd_r, ledoff, 1);
    write(fd_g, ledoff, 1);
    write(fd_b, ledoff, 1);

    write(fd_r, ledon, 1);
    ::close(fd_r);
    ::close(fd_g);
    ::close(fd_b);
    ui->m_label->setText("Red on");
}

void MainWindow::on_bGreen_clicked()
{
    char ledon[3] = "0", ledoff[3] = "1";
    int fd_r,fd_g,fd_b;
    char buf_r[64] = "/sys/class/leds/led4/brightness";
    char buf_g[64] = "/sys/class/leds/led3/brightness";
    char buf_b[64] = "/sys/class/leds/led2/brightness";
    qDebug() << "Green clicked";

    fd_r = open(buf_r, O_RDWR);
    fd_g = open(buf_g, O_RDWR);
    fd_b = open(buf_b, O_RDWR);
    if (fd_r < 0 || fd_g < 0 || fd_b < 0) {
        perror("open failed");
        return;
    }
    write(fd_r, ledoff, 1);
    write(fd_g, ledoff, 1);
    write(fd_b, ledoff, 1);

    write(fd_g, ledon, 1);
    ::close(fd_r);
    ::close(fd_g);
    ::close(fd_b);
    ui->m_label->setText("Green on");
}

void MainWindow::on_bBlue_clicked()
{
    char ledon[3] = "0", ledoff[3] = "1";
    int fd_r,fd_g,fd_b;
    char buf_r[64] = "/sys/class/leds/led4/brightness";
    char buf_g[64] = "/sys/class/leds/led3/brightness";
    char buf_b[64] = "/sys/class/leds/led2/brightness";
    qDebug() << "Blue clicked";

    fd_r = open(buf_r, O_RDWR);
    fd_g = open(buf_g, O_RDWR);
    fd_b = open(buf_b, O_RDWR);
    if (fd_r < 0 || fd_g < 0 || fd_b < 0) {
        perror("open failed");
        return;
    }
    write(fd_r, ledoff, 1);
    write(fd_g, ledoff, 1);
    write(fd_b, ledoff, 1);

    write(fd_b, ledon, 1);
    ::close(fd_r);
    ::close(fd_g);
    ::close(fd_b);
    ui->m_label->setText("Blue on");
}

void MainWindow::on_bYellow_clicked()
{
    char ledon[3] = "0", ledoff[3] = "1";
    int fd_r,fd_g,fd_b;
    char buf_r[64] = "/sys/class/leds/led4/brightness";
    char buf_g[64] = "/sys/class/leds/led3/brightness";
    char buf_b[64] = "/sys/class/leds/led2/brightness";
    qDebug() << "White clicked";

    fd_r = open(buf_r, O_RDWR);
    fd_g = open(buf_g, O_RDWR);
    fd_b = open(buf_b, O_RDWR);
    if (fd_r < 0 || fd_g < 0 || fd_b < 0) {
        perror("open failed");
        return;
    }
    write(fd_r, ledoff, 1);
    write(fd_g, ledoff, 1);
    write(fd_b, ledoff, 1);

    write(fd_r, ledon, 1);
    write(fd_g, ledon, 1);
    write(fd_b, ledon, 1);
    ::close(fd_r);
    ::close(fd_g);
    ::close(fd_b);
    ui->m_label->setText("White on");
}

void MainWindow::on_bOff_clicked()
{
    char ledon[3] = "0", ledoff[3] = "1";
    int fd_r,fd_g,fd_b, fd_1;
    char buf_r[64] = "/sys/class/leds/led4/brightness";
    char buf_g[64] = "/sys/class/leds/led3/brightness";
    char buf_b[64] = "/sys/class/leds/led2/brightness";
    char buf_1[64] = "/sys/class/leds/led1/brightness";

    qDebug() << "Off clicked";

    fd_r = open(buf_r, O_RDWR);
    fd_g = open(buf_g, O_RDWR);
    fd_b = open(buf_b, O_RDWR);

    if (fd_r < 0 || fd_g < 0 || fd_b < 0) {
        perror("open failed");
        return;
    }
    write(fd_r, ledoff, 1);
    write(fd_g, ledoff, 1);
    write(fd_b, ledoff, 1);


    ::close(fd_r);
    ::close(fd_g);
    ::close(fd_b);


    fd_1 = open(buf_1, O_RDWR);
    if (fd_1 < 0) {
        perror("led1 open failed");
    } else {
        write(fd_1, ledoff, 1);
        ::close(fd_1);
    }

    ui->m_label->setText("Off");
}
