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
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionOpen_File;
    QAction *actionPlayOnline;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_2;
    QFormLayout *formLayout;
    QLabel *Image_label;
    QVBoxLayout *verticalLayout;
    QLabel *Song_label;
    QLabel *Artist_label;
    QHBoxLayout *horizontalLayout;
    QHBoxLayout *horizontalLayout_4;
    QLabel *Start_label;
    QSlider *Status;
    QLabel *End_label;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *Play;
    QPushButton *Repeat;
    QPushButton *Previous;
    QPushButton *Next;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lblVolume;
    QSlider *VolumeSlider;
    QLabel *Volume_label;
    QMenuBar *menubar;
    QMenu *menuMenu;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1120, 495);
        MainWindow->setStyleSheet(QString::fromUtf8("/* ================= MAIN WINDOW ================= */\n"
"\n"
"QMainWindow {\n"
"    background-color: #1e1f22;\n"
"}\n"
"\n"
"/* ================= MENU BAR ================= */\n"
"\n"
"QMenuBar {\n"
"    background-color: #2a2b2f;\n"
"    color: #e6e6e6;\n"
"    padding: 4px;\n"
"}\n"
"\n"
"QMenuBar::item:selected {\n"
"    background-color: #3a3b40;\n"
"}\n"
"\n"
"QMenu {\n"
"    background-color: #2a2b2f;\n"
"    color: #e6e6e6;\n"
"    border: 1px solid #3a3b40;\n"
"}\n"
"\n"
"QMenu::item:selected {\n"
"    background-color: #4da3ff;\n"
"    color: #ffffff;\n"
"}\n"
"\n"
"/* ================= LABELS ================= */\n"
"\n"
"QLabel {\n"
"    color: #dcdcdc;\n"
"    font-size: 13px;\n"
"}\n"
"\n"
"/* Song title */\n"
"#Song_label {\n"
"    font-size: 18px;\n"
"    font-weight: bold;\n"
"    color: #ffffff;\n"
"}\n"
"\n"
"/* Artist */\n"
"#Artist_label {\n"
"    font-size: 12px;\n"
"    color: #a0a0a0;\n"
"}\n"
"\n"
"/* Time labels */\n"
"#Start_label,\n"
"#End_label {\n"
"    font-size: 11px;\n"
"    c"
                        "olor: #9a9a9a;\n"
"}\n"
"\n"
"/* ================= ALBUM IMAGE ================= */\n"
"\n"
"#Image_label {\n"
"    background-color: #2f3136;\n"
"    border-radius: 10px;\n"
"}\n"
"\n"
"/* ================= BUTTONS ================= */\n"
"\n"
"QPushButton {\n"
"    background-color: #4da3ff;\n"
"    color: #ffffff;\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 10px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #6bb2ff;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #2f7bdc;\n"
"}\n"
"\n"
"/* ================= SLIDERS ================= */\n"
"\n"
"QSlider::groove:horizontal {\n"
"    height: 6px;\n"
"    background: #3a3b40;\n"
"    border-radius: 3px;\n"
"}\n"
"\n"
"QSlider::sub-page:horizontal {\n"
"    background: #4da3ff;\n"
"    border-radius: 3px;\n"
"}\n"
"\n"
"QSlider::handle:horizontal {\n"
"    width: 14px;\n"
"    height: 14px;\n"
"    margin: -4px 0;\n"
"    background: #ffffff;\n"
"    border: 2px solid #4da3ff;\n"
"  "
                        "  border-radius: 7px;\n"
"}\n"
"\n"
"/* ================= VOLUME LABEL ================= */\n"
"\n"
"#lblVolume {\n"
"    font-size: 12px;\n"
"    color: #e0e0e0;\n"
"}\n"
""));
        actionOpen_File = new QAction(MainWindow);
        actionOpen_File->setObjectName("actionOpen_File");
        actionPlayOnline = new QAction(MainWindow);
        actionPlayOnline->setObjectName("actionPlayOnline");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout_2 = new QVBoxLayout(centralwidget);
        verticalLayout_2->setObjectName("verticalLayout_2");
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        Image_label = new QLabel(centralwidget);
        Image_label->setObjectName("Image_label");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, Image_label);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        Song_label = new QLabel(centralwidget);
        Song_label->setObjectName("Song_label");

        verticalLayout->addWidget(Song_label);

        Artist_label = new QLabel(centralwidget);
        Artist_label->setObjectName("Artist_label");

        verticalLayout->addWidget(Artist_label);


        formLayout->setLayout(0, QFormLayout::ItemRole::FieldRole, verticalLayout);


        verticalLayout_2->addLayout(formLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");

        verticalLayout_2->addLayout(horizontalLayout);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        Start_label = new QLabel(centralwidget);
        Start_label->setObjectName("Start_label");

        horizontalLayout_4->addWidget(Start_label);

        Status = new QSlider(centralwidget);
        Status->setObjectName("Status");
        Status->setOrientation(Qt::Orientation::Horizontal);

        horizontalLayout_4->addWidget(Status);

        End_label = new QLabel(centralwidget);
        End_label->setObjectName("End_label");

        horizontalLayout_4->addWidget(End_label);


        verticalLayout_2->addLayout(horizontalLayout_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        Play = new QPushButton(centralwidget);
        Play->setObjectName("Play");

        horizontalLayout_3->addWidget(Play);

        Repeat = new QPushButton(centralwidget);
        Repeat->setObjectName("Repeat");

        horizontalLayout_3->addWidget(Repeat);

        Previous = new QPushButton(centralwidget);
        Previous->setObjectName("Previous");

        horizontalLayout_3->addWidget(Previous);

        Next = new QPushButton(centralwidget);
        Next->setObjectName("Next");

        horizontalLayout_3->addWidget(Next);


        verticalLayout_2->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        lblVolume = new QLabel(centralwidget);
        lblVolume->setObjectName("lblVolume");

        horizontalLayout_2->addWidget(lblVolume);

        VolumeSlider = new QSlider(centralwidget);
        VolumeSlider->setObjectName("VolumeSlider");
        VolumeSlider->setOrientation(Qt::Orientation::Horizontal);

        horizontalLayout_2->addWidget(VolumeSlider);

        Volume_label = new QLabel(centralwidget);
        Volume_label->setObjectName("Volume_label");

        horizontalLayout_2->addWidget(Volume_label);


        verticalLayout_2->addLayout(horizontalLayout_2);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1120, 34));
        menuMenu = new QMenu(menubar);
        menuMenu->setObjectName("menuMenu");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuMenu->menuAction());
        menuMenu->addAction(actionOpen_File);
        menuMenu->addAction(actionPlayOnline);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionOpen_File->setText(QCoreApplication::translate("MainWindow", "Open File", nullptr));
        actionPlayOnline->setText(QCoreApplication::translate("MainWindow", "Play Online", nullptr));
        Image_label->setText(QCoreApplication::translate("MainWindow", "Image", nullptr));
        Song_label->setText(QCoreApplication::translate("MainWindow", "Song", nullptr));
        Artist_label->setText(QCoreApplication::translate("MainWindow", "Artist", nullptr));
        Start_label->setText(QCoreApplication::translate("MainWindow", "Start", nullptr));
        End_label->setText(QCoreApplication::translate("MainWindow", "End", nullptr));
        Play->setText(QCoreApplication::translate("MainWindow", "Play", nullptr));
        Repeat->setText(QCoreApplication::translate("MainWindow", "Repeat", nullptr));
        Previous->setText(QCoreApplication::translate("MainWindow", "Prev", nullptr));
        Next->setText(QCoreApplication::translate("MainWindow", "Next", nullptr));
        lblVolume->setText(QCoreApplication::translate("MainWindow", "Volume Up", nullptr));
        Volume_label->setText(QCoreApplication::translate("MainWindow", "Volume", nullptr));
        menuMenu->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
