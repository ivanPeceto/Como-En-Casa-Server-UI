/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *start_pushButton;
    QPushButton *stop_pushButton;
    QFrame *frame;
    QTextEdit *logs_textEdit;
    QLabel *logs_label;
    QFrame *frame_2;
    QLabel *state_label;
    QLabel *state_label11;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(780, 430);
        MainWindow->setMinimumSize(QSize(780, 430));
        MainWindow->setMaximumSize(QSize(780, 430));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        start_pushButton = new QPushButton(centralwidget);
        start_pushButton->setObjectName("start_pushButton");
        start_pushButton->setGeometry(QRect(20, 10, 160, 40));
        start_pushButton->setStyleSheet(QString::fromUtf8("QPushButton { \n"
"    background-color: green; \n"
"	color: black;\n"
"}"));
        stop_pushButton = new QPushButton(centralwidget);
        stop_pushButton->setObjectName("stop_pushButton");
        stop_pushButton->setGeometry(QRect(20, 60, 160, 40));
        stop_pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	background-color: red;\n"
"	color: black;\n"
"}"));
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(190, 10, 581, 371));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        logs_textEdit = new QTextEdit(frame);
        logs_textEdit->setObjectName("logs_textEdit");
        logs_textEdit->setGeometry(QRect(10, 20, 561, 331));
        logs_textEdit->setReadOnly(true);
        logs_label = new QLabel(frame);
        logs_label->setObjectName("logs_label");
        logs_label->setGeometry(QRect(10, 0, 491, 16));
        frame_2 = new QFrame(centralwidget);
        frame_2->setObjectName("frame_2");
        frame_2->setGeometry(QRect(20, 140, 161, 51));
        frame_2->setFrameShape(QFrame::Shape::StyledPanel);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        state_label = new QLabel(frame_2);
        state_label->setObjectName("state_label");
        state_label->setGeometry(QRect(10, 20, 141, 16));
        state_label11 = new QLabel(centralwidget);
        state_label11->setObjectName("state_label11");
        state_label11->setGeometry(QRect(20, 120, 58, 15));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 780, 20));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        start_pushButton->setText(QCoreApplication::translate("MainWindow", "Iniciar Servidor", nullptr));
        stop_pushButton->setText(QCoreApplication::translate("MainWindow", "Cerrar Servidor", nullptr));
        logs_label->setText(QCoreApplication::translate("MainWindow", "Program Output", nullptr));
        state_label->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        state_label11->setText(QCoreApplication::translate("MainWindow", "ESTADO", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
