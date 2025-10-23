/********************************************************************************
** Form generated from reading UI file 'paintui.ui'
**
** Created by: Qt User Interface Compiler version 5.14.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PAINTUI_H
#define UI_PAINTUI_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_paintui
{
public:
    QHBoxLayout *horizontalLayout_15;
    QVBoxLayout *verticalLayout_total;
    QGroupBox *groupBox;
    QHBoxLayout *horizontalLayout_7;
    QHBoxLayout *horizontalLayout;
    QPushButton *openFile;
    QPushButton *openPictureButton;
    QPushButton *deleteButton;
    QPushButton *editButton;
    QPushButton *closebtn;
    QGroupBox *groupBox_background;
    QHBoxLayout *horizontalLayout_9;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_background;
    QPushButton *redbtn;
    QPushButton *yellowbtn;
    QPushButton *greenbtn;
    QPushButton *bulebtn;
    QPushButton *cyanbtn;
    QHBoxLayout *horizontalLayout_backgroundLow;
    QPushButton *whitebtn;
    QPushButton *blackbtn;
    QPushButton *graybtn;
    QPushButton *darkBluebtn;
    QPushButton *colorbtn;
    QGroupBox *groupBox_notepaid;
    QHBoxLayout *horizontalLayout_13;
    QHBoxLayout *horizontalLayout_notepaid;
    QPushButton *changeColorButton;
    QPushButton *cleanButton;
    QPushButton *closeButton;
    QPushButton *changePenButton;
    QSpinBox *spinBox;
    QGroupBox *groupBox_pen;
    QHBoxLayout *horizontalLayout_14;
    QVBoxLayout *verticalLayout_pen;
    QHBoxLayout *horizontalLayout_penUp;
    QPushButton *grapeButton;
    QPushButton *darkGreenButton;
    QPushButton *celadonButton;
    QPushButton *lightGreenButton;
    QPushButton *darkPurpleButton;
    QHBoxLayout *horizontalLayout_penMiddle;
    QPushButton *purpleButton;
    QPushButton *blueButton;
    QPushButton *lightPurpleButton;
    QPushButton *redButton;
    QPushButton *orangeButton;
    QHBoxLayout *horizontalLayout_penLow;
    QPushButton *yellowButton;
    QPushButton *lightRedButton;
    QPushButton *darkGrayButton;
    QPushButton *lightPinkButton;
    QPushButton *blackButton;
    QHBoxLayout *horizontalLayout_date;
    QGroupBox *groupBox_date;
    QHBoxLayout *horizontalLayout_10;
    QCalendarWidget *calendarWidget;
    QGroupBox *groupBox_datepaid;
    QHBoxLayout *horizontalLayout_11;
    QTextEdit *textEdit;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *paintui)
    {
        if (paintui->objectName().isEmpty())
            paintui->setObjectName(QString::fromUtf8("paintui"));
        paintui->resize(684, 696);
        horizontalLayout_15 = new QHBoxLayout(paintui);
        horizontalLayout_15->setObjectName(QString::fromUtf8("horizontalLayout_15"));
        verticalLayout_total = new QVBoxLayout();
        verticalLayout_total->setObjectName(QString::fromUtf8("verticalLayout_total"));
        groupBox = new QGroupBox(paintui);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        horizontalLayout_7 = new QHBoxLayout(groupBox);
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        openFile = new QPushButton(groupBox);
        openFile->setObjectName(QString::fromUtf8("openFile"));

        horizontalLayout->addWidget(openFile);

        openPictureButton = new QPushButton(groupBox);
        openPictureButton->setObjectName(QString::fromUtf8("openPictureButton"));

        horizontalLayout->addWidget(openPictureButton);

        deleteButton = new QPushButton(groupBox);
        deleteButton->setObjectName(QString::fromUtf8("deleteButton"));

        horizontalLayout->addWidget(deleteButton);

        editButton = new QPushButton(groupBox);
        editButton->setObjectName(QString::fromUtf8("editButton"));

        horizontalLayout->addWidget(editButton);

        closebtn = new QPushButton(groupBox);
        closebtn->setObjectName(QString::fromUtf8("closebtn"));

        horizontalLayout->addWidget(closebtn);


        horizontalLayout_7->addLayout(horizontalLayout);


        verticalLayout_total->addWidget(groupBox);

        groupBox_background = new QGroupBox(paintui);
        groupBox_background->setObjectName(QString::fromUtf8("groupBox_background"));
        horizontalLayout_9 = new QHBoxLayout(groupBox_background);
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_background = new QHBoxLayout();
        horizontalLayout_background->setObjectName(QString::fromUtf8("horizontalLayout_background"));
        redbtn = new QPushButton(groupBox_background);
        redbtn->setObjectName(QString::fromUtf8("redbtn"));

        horizontalLayout_background->addWidget(redbtn);

        yellowbtn = new QPushButton(groupBox_background);
        yellowbtn->setObjectName(QString::fromUtf8("yellowbtn"));

        horizontalLayout_background->addWidget(yellowbtn);

        greenbtn = new QPushButton(groupBox_background);
        greenbtn->setObjectName(QString::fromUtf8("greenbtn"));

        horizontalLayout_background->addWidget(greenbtn);

        bulebtn = new QPushButton(groupBox_background);
        bulebtn->setObjectName(QString::fromUtf8("bulebtn"));

        horizontalLayout_background->addWidget(bulebtn);

        cyanbtn = new QPushButton(groupBox_background);
        cyanbtn->setObjectName(QString::fromUtf8("cyanbtn"));

        horizontalLayout_background->addWidget(cyanbtn);


        verticalLayout->addLayout(horizontalLayout_background);

        horizontalLayout_backgroundLow = new QHBoxLayout();
        horizontalLayout_backgroundLow->setObjectName(QString::fromUtf8("horizontalLayout_backgroundLow"));
        whitebtn = new QPushButton(groupBox_background);
        whitebtn->setObjectName(QString::fromUtf8("whitebtn"));

        horizontalLayout_backgroundLow->addWidget(whitebtn);

        blackbtn = new QPushButton(groupBox_background);
        blackbtn->setObjectName(QString::fromUtf8("blackbtn"));

        horizontalLayout_backgroundLow->addWidget(blackbtn);

        graybtn = new QPushButton(groupBox_background);
        graybtn->setObjectName(QString::fromUtf8("graybtn"));

        horizontalLayout_backgroundLow->addWidget(graybtn);

        darkBluebtn = new QPushButton(groupBox_background);
        darkBluebtn->setObjectName(QString::fromUtf8("darkBluebtn"));

        horizontalLayout_backgroundLow->addWidget(darkBluebtn);

        colorbtn = new QPushButton(groupBox_background);
        colorbtn->setObjectName(QString::fromUtf8("colorbtn"));

        horizontalLayout_backgroundLow->addWidget(colorbtn);


        verticalLayout->addLayout(horizontalLayout_backgroundLow);


        horizontalLayout_9->addLayout(verticalLayout);


        verticalLayout_total->addWidget(groupBox_background);

        groupBox_notepaid = new QGroupBox(paintui);
        groupBox_notepaid->setObjectName(QString::fromUtf8("groupBox_notepaid"));
        horizontalLayout_13 = new QHBoxLayout(groupBox_notepaid);
        horizontalLayout_13->setObjectName(QString::fromUtf8("horizontalLayout_13"));
        horizontalLayout_notepaid = new QHBoxLayout();
        horizontalLayout_notepaid->setObjectName(QString::fromUtf8("horizontalLayout_notepaid"));
        changeColorButton = new QPushButton(groupBox_notepaid);
        changeColorButton->setObjectName(QString::fromUtf8("changeColorButton"));

        horizontalLayout_notepaid->addWidget(changeColorButton);

        cleanButton = new QPushButton(groupBox_notepaid);
        cleanButton->setObjectName(QString::fromUtf8("cleanButton"));

        horizontalLayout_notepaid->addWidget(cleanButton);

        closeButton = new QPushButton(groupBox_notepaid);
        closeButton->setObjectName(QString::fromUtf8("closeButton"));

        horizontalLayout_notepaid->addWidget(closeButton);

        changePenButton = new QPushButton(groupBox_notepaid);
        changePenButton->setObjectName(QString::fromUtf8("changePenButton"));

        horizontalLayout_notepaid->addWidget(changePenButton);

        spinBox = new QSpinBox(groupBox_notepaid);
        spinBox->setObjectName(QString::fromUtf8("spinBox"));
        spinBox->setMinimum(5);

        horizontalLayout_notepaid->addWidget(spinBox);


        horizontalLayout_13->addLayout(horizontalLayout_notepaid);


        verticalLayout_total->addWidget(groupBox_notepaid);

        groupBox_pen = new QGroupBox(paintui);
        groupBox_pen->setObjectName(QString::fromUtf8("groupBox_pen"));
        horizontalLayout_14 = new QHBoxLayout(groupBox_pen);
        horizontalLayout_14->setObjectName(QString::fromUtf8("horizontalLayout_14"));
        verticalLayout_pen = new QVBoxLayout();
        verticalLayout_pen->setObjectName(QString::fromUtf8("verticalLayout_pen"));
        horizontalLayout_penUp = new QHBoxLayout();
        horizontalLayout_penUp->setObjectName(QString::fromUtf8("horizontalLayout_penUp"));
        grapeButton = new QPushButton(groupBox_pen);
        grapeButton->setObjectName(QString::fromUtf8("grapeButton"));
        grapeButton->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 0, 127);"));

        horizontalLayout_penUp->addWidget(grapeButton);

        darkGreenButton = new QPushButton(groupBox_pen);
        darkGreenButton->setObjectName(QString::fromUtf8("darkGreenButton"));
        darkGreenButton->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 170, 127);"));

        horizontalLayout_penUp->addWidget(darkGreenButton);

        celadonButton = new QPushButton(groupBox_pen);
        celadonButton->setObjectName(QString::fromUtf8("celadonButton"));
        celadonButton->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 170, 127);"));

        horizontalLayout_penUp->addWidget(celadonButton);

        lightGreenButton = new QPushButton(groupBox_pen);
        lightGreenButton->setObjectName(QString::fromUtf8("lightGreenButton"));
        lightGreenButton->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 255, 127);"));

        horizontalLayout_penUp->addWidget(lightGreenButton);

        darkPurpleButton = new QPushButton(groupBox_pen);
        darkPurpleButton->setObjectName(QString::fromUtf8("darkPurpleButton"));
        darkPurpleButton->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 127);"));

        horizontalLayout_penUp->addWidget(darkPurpleButton);


        verticalLayout_pen->addLayout(horizontalLayout_penUp);

        horizontalLayout_penMiddle = new QHBoxLayout();
        horizontalLayout_penMiddle->setObjectName(QString::fromUtf8("horizontalLayout_penMiddle"));
        purpleButton = new QPushButton(groupBox_pen);
        purpleButton->setObjectName(QString::fromUtf8("purpleButton"));
        purpleButton->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 0, 255);"));

        horizontalLayout_penMiddle->addWidget(purpleButton);

        blueButton = new QPushButton(groupBox_pen);
        blueButton->setObjectName(QString::fromUtf8("blueButton"));
        blueButton->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 170, 255);"));

        horizontalLayout_penMiddle->addWidget(blueButton);

        lightPurpleButton = new QPushButton(groupBox_pen);
        lightPurpleButton->setObjectName(QString::fromUtf8("lightPurpleButton"));
        lightPurpleButton->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 170, 255);"));

        horizontalLayout_penMiddle->addWidget(lightPurpleButton);

        redButton = new QPushButton(groupBox_pen);
        redButton->setObjectName(QString::fromUtf8("redButton"));
        redButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 0, 0);"));

        horizontalLayout_penMiddle->addWidget(redButton);

        orangeButton = new QPushButton(groupBox_pen);
        orangeButton->setObjectName(QString::fromUtf8("orangeButton"));
        orangeButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 170, 0);"));

        horizontalLayout_penMiddle->addWidget(orangeButton);


        verticalLayout_pen->addLayout(horizontalLayout_penMiddle);

        horizontalLayout_penLow = new QHBoxLayout();
        horizontalLayout_penLow->setObjectName(QString::fromUtf8("horizontalLayout_penLow"));
        yellowButton = new QPushButton(groupBox_pen);
        yellowButton->setObjectName(QString::fromUtf8("yellowButton"));
        yellowButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 0);"));

        horizontalLayout_penLow->addWidget(yellowButton);

        lightRedButton = new QPushButton(groupBox_pen);
        lightRedButton->setObjectName(QString::fromUtf8("lightRedButton"));
        lightRedButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 0, 127);"));

        horizontalLayout_penLow->addWidget(lightRedButton);

        darkGrayButton = new QPushButton(groupBox_pen);
        darkGrayButton->setObjectName(QString::fromUtf8("darkGrayButton"));
        darkGrayButton->setStyleSheet(QString::fromUtf8("background-color: rgb(85, 85, 127);"));

        horizontalLayout_penLow->addWidget(darkGrayButton);

        lightPinkButton = new QPushButton(groupBox_pen);
        lightPinkButton->setObjectName(QString::fromUtf8("lightPinkButton"));
        lightPinkButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 170, 127);"));

        horizontalLayout_penLow->addWidget(lightPinkButton);

        blackButton = new QPushButton(groupBox_pen);
        blackButton->setObjectName(QString::fromUtf8("blackButton"));
        blackButton->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);"));

        horizontalLayout_penLow->addWidget(blackButton);


        verticalLayout_pen->addLayout(horizontalLayout_penLow);


        horizontalLayout_14->addLayout(verticalLayout_pen);


        verticalLayout_total->addWidget(groupBox_pen);

        horizontalLayout_date = new QHBoxLayout();
        horizontalLayout_date->setObjectName(QString::fromUtf8("horizontalLayout_date"));
        groupBox_date = new QGroupBox(paintui);
        groupBox_date->setObjectName(QString::fromUtf8("groupBox_date"));
        horizontalLayout_10 = new QHBoxLayout(groupBox_date);
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        calendarWidget = new QCalendarWidget(groupBox_date);
        calendarWidget->setObjectName(QString::fromUtf8("calendarWidget"));

        horizontalLayout_10->addWidget(calendarWidget);


        horizontalLayout_date->addWidget(groupBox_date);

        groupBox_datepaid = new QGroupBox(paintui);
        groupBox_datepaid->setObjectName(QString::fromUtf8("groupBox_datepaid"));
        horizontalLayout_11 = new QHBoxLayout(groupBox_datepaid);
        horizontalLayout_11->setObjectName(QString::fromUtf8("horizontalLayout_11"));
        textEdit = new QTextEdit(groupBox_datepaid);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));

        horizontalLayout_11->addWidget(textEdit);


        horizontalLayout_date->addWidget(groupBox_datepaid);


        verticalLayout_total->addLayout(horizontalLayout_date);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_total->addItem(verticalSpacer);


        horizontalLayout_15->addLayout(verticalLayout_total);


        retranslateUi(paintui);
        QObject::connect(openFile, SIGNAL(clicked()), paintui, SLOT(openfile()));
        QObject::connect(openPictureButton, SIGNAL(clicked()), paintui, SLOT(openimg()));
        QObject::connect(redbtn, SIGNAL(clicked()), paintui, SLOT(red()));
        QObject::connect(yellowbtn, SIGNAL(clicked()), paintui, SLOT(yellow()));
        QObject::connect(greenbtn, SIGNAL(clicked()), paintui, SLOT(green()));
        QObject::connect(cyanbtn, SIGNAL(clicked()), paintui, SLOT(darkCyan()));
        QObject::connect(whitebtn, SIGNAL(clicked()), paintui, SLOT(white()));
        QObject::connect(blackbtn, SIGNAL(clicked()), paintui, SLOT(black()));
        QObject::connect(graybtn, SIGNAL(clicked()), paintui, SLOT(gray()));
        QObject::connect(darkBluebtn, SIGNAL(clicked()), paintui, SLOT(darkBlue()));
        QObject::connect(colorbtn, SIGNAL(clicked()), paintui, SLOT(closeBtn()));
        QObject::connect(bulebtn, SIGNAL(clicked()), paintui, SLOT(blue()));
        QObject::connect(changeColorButton, SIGNAL(clicked()), paintui, SLOT(showMes()));
        QObject::connect(cleanButton, SIGNAL(clicked()), paintui, SLOT(cleanPix()));
        QObject::connect(closeButton, SIGNAL(clicked()), paintui, SLOT(say_mes()));
        QObject::connect(changePenButton, SIGNAL(clicked()), paintui, SLOT(chg_pen()));
        QObject::connect(grapeButton, SIGNAL(clicked()), paintui, SLOT(on_grape_btn_clicked()));
        QObject::connect(darkGreenButton, SIGNAL(clicked()), paintui, SLOT(on_darkgreen_btn_clicked()));
        QObject::connect(celadonButton, SIGNAL(clicked()), paintui, SLOT(on_celadon_btn_clicked()));
        QObject::connect(lightGreenButton, SIGNAL(clicked()), paintui, SLOT(on_lightgreen_btn_clicked()));
        QObject::connect(darkPurpleButton, SIGNAL(clicked()), paintui, SLOT(on_darkpurple_btn_clicked()));
        QObject::connect(purpleButton, SIGNAL(clicked()), paintui, SLOT(on_purple_btn_clicked()));
        QObject::connect(blueButton, SIGNAL(clicked()), paintui, SLOT(on_blue_btn_clicked()));
        QObject::connect(lightPurpleButton, SIGNAL(clicked()), paintui, SLOT(on_lightpurple_btn_clicked()));
        QObject::connect(redButton, SIGNAL(clicked()), paintui, SLOT(on_red_btn_clicked()));
        QObject::connect(orangeButton, SIGNAL(clicked()), paintui, SLOT(on_orange_btn_clicked()));
        QObject::connect(yellowButton, SIGNAL(clicked()), paintui, SLOT(on_yellow_btn_clicked()));
        QObject::connect(lightRedButton, SIGNAL(clicked()), paintui, SLOT(on_lightred_btn_clicked()));
        QObject::connect(darkGrayButton, SIGNAL(clicked()), paintui, SLOT(on_darkgray_btn_clicked()));
        QObject::connect(lightPinkButton, SIGNAL(clicked()), paintui, SLOT(on_lightpink_btn_clicked()));
        QObject::connect(blackButton, SIGNAL(clicked()), paintui, SLOT(on_black_btn_clicked()));

        QMetaObject::connectSlotsByName(paintui);
    } // setupUi

    void retranslateUi(QWidget *paintui)
    {
        paintui->setWindowTitle(QCoreApplication::translate("paintui", "Form", nullptr));
        groupBox->setTitle(QCoreApplication::translate("paintui", "\346\226\207\344\273\266\346\223\215\344\275\234", nullptr));
        openFile->setText(QCoreApplication::translate("paintui", "\346\211\223\345\274\200\346\226\207\344\273\266", nullptr));
        openPictureButton->setText(QCoreApplication::translate("paintui", "\346\211\223\345\274\200\345\233\276\347\211\207", nullptr));
        deleteButton->setText(QCoreApplication::translate("paintui", "\345\210\240\351\231\244", nullptr));
        editButton->setText(QCoreApplication::translate("paintui", "\347\274\226\350\276\221", nullptr));
        closebtn->setText(QCoreApplication::translate("paintui", "\345\205\263\351\227\255", nullptr));
        groupBox_background->setTitle(QCoreApplication::translate("paintui", "\350\203\214\346\231\257\346\223\215\344\275\234", nullptr));
        redbtn->setText(QCoreApplication::translate("paintui", "\347\272\242\350\211\262", nullptr));
        yellowbtn->setText(QCoreApplication::translate("paintui", "\351\273\204\350\211\262", nullptr));
        greenbtn->setText(QCoreApplication::translate("paintui", "\347\273\277\350\211\262", nullptr));
        bulebtn->setText(QCoreApplication::translate("paintui", "\350\223\235\350\211\262", nullptr));
        cyanbtn->setText(QCoreApplication::translate("paintui", "\351\235\222\350\211\262", nullptr));
        whitebtn->setText(QCoreApplication::translate("paintui", "\347\231\275\350\211\262", nullptr));
        blackbtn->setText(QCoreApplication::translate("paintui", "\351\273\221\350\211\262", nullptr));
        graybtn->setText(QCoreApplication::translate("paintui", "\347\201\260\350\211\262", nullptr));
        darkBluebtn->setText(QCoreApplication::translate("paintui", "\346\232\227\350\223\235\350\211\262", nullptr));
        colorbtn->setText(QCoreApplication::translate("paintui", "\346\270\205\347\251\272", nullptr));
        groupBox_notepaid->setTitle(QCoreApplication::translate("paintui", "\347\224\273\346\235\277\346\223\215\344\275\234", nullptr));
        changeColorButton->setText(QCoreApplication::translate("paintui", "\346\233\264\346\224\271\347\224\273\347\254\224\351\242\234\350\211\262", nullptr));
        cleanButton->setText(QCoreApplication::translate("paintui", "\346\270\205\347\251\272\347\224\273\346\235\277", nullptr));
        closeButton->setText(QCoreApplication::translate("paintui", "\345\205\263\351\227\255\347\224\273\346\235\277", nullptr));
        changePenButton->setText(QCoreApplication::translate("paintui", "\346\233\264\346\224\271\347\224\273\347\254\224", nullptr));
        groupBox_pen->setTitle(QCoreApplication::translate("paintui", "\347\224\273\347\254\224\346\223\215\344\275\234", nullptr));
        grapeButton->setText(QString());
        darkGreenButton->setText(QString());
        celadonButton->setText(QString());
        lightGreenButton->setText(QString());
        darkPurpleButton->setText(QString());
        purpleButton->setText(QString());
        blueButton->setText(QString());
        lightPurpleButton->setText(QString());
        redButton->setText(QString());
        orangeButton->setText(QString());
        yellowButton->setText(QString());
        lightRedButton->setText(QString());
        darkGrayButton->setText(QString());
        lightPinkButton->setText(QString());
        blackButton->setText(QString());
        groupBox_date->setTitle(QCoreApplication::translate("paintui", "\346\227\245\346\234\237", nullptr));
        groupBox_datepaid->setTitle(QCoreApplication::translate("paintui", "\345\244\207\345\277\230\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class paintui: public Ui_paintui {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PAINTUI_H
