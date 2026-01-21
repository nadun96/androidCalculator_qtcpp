/********************************************************************************
** Form generated from reading UI file 'calculator.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CALCULATOR_H
#define UI_CALCULATOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_calculator
{
public:
    QWidget *centralwidget;
    QLineEdit *outputLineEdit;
    QLabel *label;
    QPushButton *nineButton;
    QPushButton *clearButton;
    QPushButton *resultButton;
    QPushButton *addButton;
    QPushButton *sevenButton;
    QPushButton *sixButton;
    QPushButton *eightButton;
    QPushButton *subButton;
    QPushButton *multiplyButton;
    QPushButton *fourButton;
    QPushButton *threeButton;
    QPushButton *fiveButton;
    QPushButton *divButton;
    QPushButton *oneButton;
    QPushButton *zeroButton;
    QPushButton *twoButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *calculator)
    {
        if (calculator->objectName().isEmpty())
            calculator->setObjectName("calculator");
        calculator->resize(320, 443);
        calculator->setStyleSheet(QString::fromUtf8("background-color: black"));
        centralwidget = new QWidget(calculator);
        centralwidget->setObjectName("centralwidget");
        outputLineEdit = new QLineEdit(centralwidget);
        outputLineEdit->setObjectName("outputLineEdit");
        outputLineEdit->setGeometry(QRect(10, 50, 301, 101));
        QFont font;
        font.setPointSize(14);
        outputLineEdit->setFont(font);
        outputLineEdit->setStyleSheet(QString::fromUtf8("background-color: grey"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 0, 181, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("OCR A Extended")});
        font1.setPointSize(16);
        label->setFont(font1);
        nineButton = new QPushButton(centralwidget);
        nineButton->setObjectName("nineButton");
        nineButton->setGeometry(QRect(10, 170, 61, 41));
        nineButton->setFont(font1);
        nineButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        clearButton = new QPushButton(centralwidget);
        clearButton->setObjectName("clearButton");
        clearButton->setGeometry(QRect(90, 170, 61, 41));
        clearButton->setFont(font1);
        clearButton->setStyleSheet(QString::fromUtf8("background-color: orange;\n"
"color: black;"));
        resultButton = new QPushButton(centralwidget);
        resultButton->setObjectName("resultButton");
        resultButton->setGeometry(QRect(170, 170, 61, 41));
        resultButton->setFont(font1);
        resultButton->setStyleSheet(QString::fromUtf8("background-color: orange;\n"
"color: black;"));
        addButton = new QPushButton(centralwidget);
        addButton->setObjectName("addButton");
        addButton->setGeometry(QRect(250, 170, 61, 41));
        addButton->setFont(font1);
        addButton->setStyleSheet(QString::fromUtf8("background-color: orange;\n"
"color: black;"));
        sevenButton = new QPushButton(centralwidget);
        sevenButton->setObjectName("sevenButton");
        sevenButton->setGeometry(QRect(90, 230, 61, 41));
        sevenButton->setFont(font1);
        sevenButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        sixButton = new QPushButton(centralwidget);
        sixButton->setObjectName("sixButton");
        sixButton->setGeometry(QRect(170, 230, 61, 41));
        sixButton->setFont(font1);
        sixButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        eightButton = new QPushButton(centralwidget);
        eightButton->setObjectName("eightButton");
        eightButton->setGeometry(QRect(10, 230, 61, 41));
        eightButton->setFont(font1);
        eightButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        subButton = new QPushButton(centralwidget);
        subButton->setObjectName("subButton");
        subButton->setGeometry(QRect(250, 230, 61, 41));
        subButton->setFont(font1);
        subButton->setStyleSheet(QString::fromUtf8("background-color: orange;\n"
"color: black;"));
        multiplyButton = new QPushButton(centralwidget);
        multiplyButton->setObjectName("multiplyButton");
        multiplyButton->setGeometry(QRect(250, 290, 61, 41));
        multiplyButton->setFont(font1);
        multiplyButton->setStyleSheet(QString::fromUtf8("background-color: orange;\n"
"color: black;"));
        fourButton = new QPushButton(centralwidget);
        fourButton->setObjectName("fourButton");
        fourButton->setGeometry(QRect(90, 290, 61, 41));
        fourButton->setFont(font1);
        fourButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        threeButton = new QPushButton(centralwidget);
        threeButton->setObjectName("threeButton");
        threeButton->setGeometry(QRect(170, 290, 61, 41));
        threeButton->setFont(font1);
        threeButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        fiveButton = new QPushButton(centralwidget);
        fiveButton->setObjectName("fiveButton");
        fiveButton->setGeometry(QRect(10, 290, 61, 41));
        fiveButton->setFont(font1);
        fiveButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        divButton = new QPushButton(centralwidget);
        divButton->setObjectName("divButton");
        divButton->setGeometry(QRect(250, 350, 61, 41));
        divButton->setFont(font1);
        divButton->setStyleSheet(QString::fromUtf8("background-color: orange;\n"
"color: black;"));
        oneButton = new QPushButton(centralwidget);
        oneButton->setObjectName("oneButton");
        oneButton->setGeometry(QRect(90, 350, 61, 41));
        oneButton->setFont(font1);
        oneButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        zeroButton = new QPushButton(centralwidget);
        zeroButton->setObjectName("zeroButton");
        zeroButton->setGeometry(QRect(170, 350, 61, 41));
        zeroButton->setFont(font1);
        zeroButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        twoButton = new QPushButton(centralwidget);
        twoButton->setObjectName("twoButton");
        twoButton->setGeometry(QRect(10, 350, 61, 41));
        twoButton->setFont(font1);
        twoButton->setStyleSheet(QString::fromUtf8("background-color: white;\n"
"color: black;"));
        calculator->setCentralWidget(centralwidget);
        menubar = new QMenuBar(calculator);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 320, 25));
        calculator->setMenuBar(menubar);
        statusbar = new QStatusBar(calculator);
        statusbar->setObjectName("statusbar");
        calculator->setStatusBar(statusbar);

        retranslateUi(calculator);

        QMetaObject::connectSlotsByName(calculator);
    } // setupUi

    void retranslateUi(QMainWindow *calculator)
    {
        calculator->setWindowTitle(QCoreApplication::translate("calculator", "calculator", nullptr));
        label->setText(QCoreApplication::translate("calculator", "Calculator", nullptr));
        nineButton->setText(QCoreApplication::translate("calculator", "9", nullptr));
        clearButton->setText(QCoreApplication::translate("calculator", "C", nullptr));
        resultButton->setText(QCoreApplication::translate("calculator", "=", nullptr));
        addButton->setText(QCoreApplication::translate("calculator", "+", nullptr));
        sevenButton->setText(QCoreApplication::translate("calculator", "7", nullptr));
        sixButton->setText(QCoreApplication::translate("calculator", "6", nullptr));
        eightButton->setText(QCoreApplication::translate("calculator", "8", nullptr));
        subButton->setText(QCoreApplication::translate("calculator", "-", nullptr));
        multiplyButton->setText(QCoreApplication::translate("calculator", "*", nullptr));
        fourButton->setText(QCoreApplication::translate("calculator", "4", nullptr));
        threeButton->setText(QCoreApplication::translate("calculator", "3", nullptr));
        fiveButton->setText(QCoreApplication::translate("calculator", "5", nullptr));
        divButton->setText(QCoreApplication::translate("calculator", "/", nullptr));
        oneButton->setText(QCoreApplication::translate("calculator", "1", nullptr));
        zeroButton->setText(QCoreApplication::translate("calculator", "0", nullptr));
        twoButton->setText(QCoreApplication::translate("calculator", "2", nullptr));
    } // retranslateUi

};

namespace Ui {
    class calculator: public Ui_calculator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CALCULATOR_H
