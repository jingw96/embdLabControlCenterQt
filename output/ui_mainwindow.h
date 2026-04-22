/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.6.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QTextBrowser *textBrowser;
    QComboBox *comboBox_3;
    QComboBox *comboBox_1;
    QLabel *label_0;
    QLabel *label_2;
    QPushButton *pushButton_0;
    QComboBox *comboBox_2;
    QComboBox *comboBox_0;
    QComboBox *comboBox_4;
    QLabel *label_1;
    QLabel *label_3;
    QLabel *label_4;
    QTextEdit *textEdit;
    QPushButton *pushButton_1;
    QPushButton *bRed;
    QPushButton *bGreen;
    QPushButton *bYellow;
    QPushButton *bOff;
    QLabel *m_label;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QStringLiteral("MainWindow"));
        MainWindow->resize(677, 410);
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName(QStringLiteral("centralWidget"));
        textBrowser = new QTextBrowser(centralWidget);
        textBrowser->setObjectName(QStringLiteral("textBrowser"));
        textBrowser->setGeometry(QRect(30, 80, 571, 71));
        QFont font;
        font.setPointSize(9);
        textBrowser->setFont(font);
        comboBox_3 = new QComboBox(centralWidget);
        comboBox_3->setObjectName(QStringLiteral("comboBox_3"));
        comboBox_3->setGeometry(QRect(348, 280, 80, 30));
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(comboBox_3->sizePolicy().hasHeightForWidth());
        comboBox_3->setSizePolicy(sizePolicy);
        comboBox_3->setMinimumSize(QSize(80, 30));
        comboBox_3->setFont(font);
        comboBox_1 = new QComboBox(centralWidget);
        comboBox_1->setObjectName(QStringLiteral("comboBox_1"));
        comboBox_1->setGeometry(QRect(170, 280, 81, 30));
        sizePolicy.setHeightForWidth(comboBox_1->sizePolicy().hasHeightForWidth());
        comboBox_1->setSizePolicy(sizePolicy);
        comboBox_1->setMinimumSize(QSize(80, 30));
        comboBox_1->setFont(font);
        label_0 = new QLabel(centralWidget);
        label_0->setObjectName(QStringLiteral("label_0"));
        label_0->setGeometry(QRect(30, 244, 80, 30));
        sizePolicy.setHeightForWidth(label_0->sizePolicy().hasHeightForWidth());
        label_0->setSizePolicy(sizePolicy);
        label_0->setMinimumSize(QSize(80, 30));
        label_0->setFont(font);
        label_0->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        label_2 = new QLabel(centralWidget);
        label_2->setObjectName(QStringLiteral("label_2"));
        label_2->setGeometry(QRect(262, 244, 80, 30));
        sizePolicy.setHeightForWidth(label_2->sizePolicy().hasHeightForWidth());
        label_2->setSizePolicy(sizePolicy);
        label_2->setMinimumSize(QSize(80, 30));
        label_2->setFont(font);
        label_2->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        pushButton_0 = new QPushButton(centralWidget);
        pushButton_0->setObjectName(QStringLiteral("pushButton_0"));
        pushButton_0->setEnabled(false);
        pushButton_0->setGeometry(QRect(520, 246, 80, 30));
        sizePolicy.setHeightForWidth(pushButton_0->sizePolicy().hasHeightForWidth());
        pushButton_0->setSizePolicy(sizePolicy);
        pushButton_0->setMinimumSize(QSize(80, 30));
        pushButton_0->setFont(font);
        comboBox_2 = new QComboBox(centralWidget);
        comboBox_2->setObjectName(QStringLiteral("comboBox_2"));
        comboBox_2->setGeometry(QRect(262, 280, 80, 30));
        sizePolicy.setHeightForWidth(comboBox_2->sizePolicy().hasHeightForWidth());
        comboBox_2->setSizePolicy(sizePolicy);
        comboBox_2->setMinimumSize(QSize(80, 30));
        comboBox_2->setFont(font);
        comboBox_0 = new QComboBox(centralWidget);
        comboBox_0->setObjectName(QStringLiteral("comboBox_0"));
        comboBox_0->setGeometry(QRect(30, 280, 131, 30));
        sizePolicy.setHeightForWidth(comboBox_0->sizePolicy().hasHeightForWidth());
        comboBox_0->setSizePolicy(sizePolicy);
        comboBox_0->setMinimumSize(QSize(80, 30));
        comboBox_0->setFont(font);
        comboBox_4 = new QComboBox(centralWidget);
        comboBox_4->setObjectName(QStringLiteral("comboBox_4"));
        comboBox_4->setGeometry(QRect(434, 280, 80, 30));
        sizePolicy.setHeightForWidth(comboBox_4->sizePolicy().hasHeightForWidth());
        comboBox_4->setSizePolicy(sizePolicy);
        comboBox_4->setMinimumSize(QSize(80, 30));
        comboBox_4->setFont(font);
        label_1 = new QLabel(centralWidget);
        label_1->setObjectName(QStringLiteral("label_1"));
        label_1->setGeometry(QRect(170, 244, 91, 30));
        sizePolicy.setHeightForWidth(label_1->sizePolicy().hasHeightForWidth());
        label_1->setSizePolicy(sizePolicy);
        label_1->setMinimumSize(QSize(80, 30));
        QFont font1;
        font1.setPointSize(10);
        label_1->setFont(font1);
        label_1->setAlignment(Qt::AlignLeading|Qt::AlignLeft|Qt::AlignVCenter);
        label_3 = new QLabel(centralWidget);
        label_3->setObjectName(QStringLiteral("label_3"));
        label_3->setGeometry(QRect(348, 244, 80, 30));
        sizePolicy.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy);
        label_3->setMinimumSize(QSize(80, 30));
        label_3->setFont(font);
        label_4 = new QLabel(centralWidget);
        label_4->setObjectName(QStringLiteral("label_4"));
        label_4->setGeometry(QRect(434, 244, 80, 30));
        sizePolicy.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy);
        label_4->setMinimumSize(QSize(80, 30));
        label_4->setFont(font);
        textEdit = new QTextEdit(centralWidget);
        textEdit->setObjectName(QStringLiteral("textEdit"));
        textEdit->setGeometry(QRect(30, 160, 571, 71));
        textEdit->setFont(font);
        pushButton_1 = new QPushButton(centralWidget);
        pushButton_1->setObjectName(QStringLiteral("pushButton_1"));
        pushButton_1->setGeometry(QRect(520, 280, 80, 30));
        sizePolicy.setHeightForWidth(pushButton_1->sizePolicy().hasHeightForWidth());
        pushButton_1->setSizePolicy(sizePolicy);
        pushButton_1->setMinimumSize(QSize(80, 30));
        pushButton_1->setFont(font);
        bRed = new QPushButton(centralWidget);
        bRed->setObjectName(QStringLiteral("bRed"));
        bRed->setGeometry(QRect(30, 10, 55, 50));
        QSizePolicy sizePolicy1(QSizePolicy::Maximum, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(bRed->sizePolicy().hasHeightForWidth());
        bRed->setSizePolicy(sizePolicy1);
        bRed->setStyleSheet(QStringLiteral("border-image: url(:/images/images/red.png) 0 0 0 0 stretch stretch;"));
        bGreen = new QPushButton(centralWidget);
        bGreen->setObjectName(QStringLiteral("bGreen"));
        bGreen->setGeometry(QRect(120, 10, 55, 50));
        sizePolicy1.setHeightForWidth(bGreen->sizePolicy().hasHeightForWidth());
        bGreen->setSizePolicy(sizePolicy1);
        bGreen->setFont(font);
        bGreen->setStyleSheet(QStringLiteral("border-image: url(:/images/images/green.png) 0 0 0 0 stretch strech;"));
        bYellow = new QPushButton(centralWidget);
        bYellow->setObjectName(QStringLiteral("bYellow"));
        bYellow->setGeometry(QRect(210, 20, 100, 35));
        bYellow->setFont(font);
        bOff = new QPushButton(centralWidget);
        bOff->setObjectName(QStringLiteral("bOff"));
        bOff->setGeometry(QRect(340, 20, 100, 35));
        bOff->setFont(font);
        m_label = new QLabel(centralWidget);
        m_label->setObjectName(QStringLiteral("m_label"));
        m_label->setGeometry(QRect(500, 22, 91, 31));
        m_label->setMinimumSize(QSize(0, 0));
        m_label->setFont(font);
        m_label->setAlignment(Qt::AlignCenter);
        MainWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName(QStringLiteral("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 677, 25));
        MainWindow->setMenuBar(menuBar);
        mainToolBar = new QToolBar(MainWindow);
        mainToolBar->setObjectName(QStringLiteral("mainToolBar"));
        MainWindow->addToolBar(Qt::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName(QStringLiteral("statusBar"));
        MainWindow->setStatusBar(statusBar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "MainWindow", Q_NULLPTR));
        textBrowser->setPlaceholderText(QApplication::translate("MainWindow", "Msg received", Q_NULLPTR));
        label_0->setText(QApplication::translate("MainWindow", "Port No:", Q_NULLPTR));
        label_2->setText(QApplication::translate("MainWindow", "Data bit:", Q_NULLPTR));
        pushButton_0->setText(QApplication::translate("MainWindow", "Close", Q_NULLPTR));
        label_1->setText(QApplication::translate("MainWindow", "Baud Rate:", Q_NULLPTR));
        label_3->setText(QApplication::translate("MainWindow", "CRC:", Q_NULLPTR));
        label_4->setText(QApplication::translate("MainWindow", "Stop bit:", Q_NULLPTR));
        textEdit->setPlainText(QApplication::translate("MainWindow", "www.openedv.com", Q_NULLPTR));
        pushButton_1->setText(QApplication::translate("MainWindow", "Open", Q_NULLPTR));
        bRed->setText(QString());
        bGreen->setText(QString());
        bYellow->setText(QApplication::translate("MainWindow", "Yellow", Q_NULLPTR));
        bOff->setText(QApplication::translate("MainWindow", "Off", Q_NULLPTR));
        m_label->setText(QApplication::translate("MainWindow", "TextLabel", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
