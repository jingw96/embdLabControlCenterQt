#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSerialPort>
#include <QSerialPortInfo>
#include <QMessageBox>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = 0);
    ~MainWindow();

private:
    Ui::MainWindow *ui;

private:
    /* 串口对象 */
    QSerialPort *serialPort;
    QByteArray m_recvBuf;

    void initSerialPort();
    /* 扫描系统可用串口 */
    void scanSerialPort();
    /* 波特率项初始化 */
    void baudRateItemInit();
    /* 数据位项初始化 */
    void dataBitsItemInit();
    /* 检验位项初始化 */
    void parityItemInit();
    /* 停止位项初始化 */
    void stopBitsItemInit();

    void on_bBlue_clicked();

private slots:
    void sendPushButtonClicked();
    void openSerialPortPushButtonClicked();
    void serialPortReadyRead();

    void on_bRed_clicked();
    void on_bGreen_clicked();
    void on_bYellow_clicked();
    void on_bOff_clicked();
};

#endif // MAINWINDOW_H
