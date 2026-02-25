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
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *aExit;
    QWidget *centralwidget;
    QVBoxLayout *vMain;
    QStackedWidget *stackScreens;
    QWidget *pageStart;
    QVBoxLayout *vStart;
    QLabel *l;
    QComboBox *comboLesson;
    QPushButton *btnStart;
    QWidget *pageTraining;
    QVBoxLayout *vTrain;
    QFrame *stats;
    QHBoxLayout *hStats;
    QLabel *lblTime;
    QLabel *lblSpeed;
    QProgressBar *progressBar;
    QTextEdit *textDisplay;
    QFrame *kbFrame;
    QGridLayout *gridKeyboard;
    QMenuBar *menubar;
    QMenu *mFile;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(950, 700);
        MainWindow->setStyleSheet(QString::fromUtf8("QMainWindow { background-color: #f0f2f5; }"));
        aExit = new QAction(MainWindow);
        aExit->setObjectName("aExit");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        vMain = new QVBoxLayout(centralwidget);
        vMain->setObjectName("vMain");
        stackScreens = new QStackedWidget(centralwidget);
        stackScreens->setObjectName("stackScreens");
        pageStart = new QWidget();
        pageStart->setObjectName("pageStart");
        vStart = new QVBoxLayout(pageStart);
        vStart->setObjectName("vStart");
        l = new QLabel(pageStart);
        l->setObjectName("l");
        QFont font;
        font.setPointSize(18);
        font.setBold(true);
        l->setFont(font);

        vStart->addWidget(l, 0, Qt::AlignHCenter);

        comboLesson = new QComboBox(pageStart);
        comboLesson->setObjectName("comboLesson");

        vStart->addWidget(comboLesson);

        btnStart = new QPushButton(pageStart);
        btnStart->setObjectName("btnStart");
        btnStart->setMinimumSize(QSize(0, 50));

        vStart->addWidget(btnStart);

        stackScreens->addWidget(pageStart);
        pageTraining = new QWidget();
        pageTraining->setObjectName("pageTraining");
        vTrain = new QVBoxLayout(pageTraining);
        vTrain->setObjectName("vTrain");
        stats = new QFrame(pageTraining);
        stats->setObjectName("stats");
        stats->setStyleSheet(QString::fromUtf8("background: white; border-radius: 8px;"));
        hStats = new QHBoxLayout(stats);
        hStats->setObjectName("hStats");
        lblTime = new QLabel(stats);
        lblTime->setObjectName("lblTime");

        hStats->addWidget(lblTime);

        lblSpeed = new QLabel(stats);
        lblSpeed->setObjectName("lblSpeed");

        hStats->addWidget(lblSpeed);

        progressBar = new QProgressBar(stats);
        progressBar->setObjectName("progressBar");
        progressBar->setValue(0);

        hStats->addWidget(progressBar);


        vTrain->addWidget(stats);

        textDisplay = new QTextEdit(pageTraining);
        textDisplay->setObjectName("textDisplay");
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Courier New")});
        font1.setPointSize(20);
        textDisplay->setFont(font1);
        textDisplay->setReadOnly(true);
        textDisplay->setStyleSheet(QString::fromUtf8("background: #ffffff; border: 1px solid #ccc; padding: 15px;"));

        vTrain->addWidget(textDisplay);

        kbFrame = new QFrame(pageTraining);
        kbFrame->setObjectName("kbFrame");
        gridKeyboard = new QGridLayout(kbFrame);
        gridKeyboard->setSpacing(5);
        gridKeyboard->setObjectName("gridKeyboard");

        vTrain->addWidget(kbFrame);

        stackScreens->addWidget(pageTraining);

        vMain->addWidget(stackScreens);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        mFile = new QMenu(menubar);
        mFile->setObjectName("mFile");
        MainWindow->setMenuBar(menubar);

        mFile->addAction(aExit);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Typing Trainer Professional", nullptr));
        aExit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        l->setText(QCoreApplication::translate("MainWindow", "Typing Trainer", nullptr));
        btnStart->setText(QCoreApplication::translate("MainWindow", "START SESSION", nullptr));
        lblTime->setText(QCoreApplication::translate("MainWindow", "Time: 00:00", nullptr));
        lblSpeed->setText(QCoreApplication::translate("MainWindow", "Speed: 0 CPM", nullptr));
        mFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
