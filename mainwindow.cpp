#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->stackScreens->setCurrentIndex(0);
    setupKeyboard();
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::setupKeyboard() {
    auto addKey = [this](QString text, int row, int col, int rowSpan, int colSpan) {
        QPushButton *btn = new QPushButton(text);
        btn->setMinimumSize(40, 45);
        btn->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        btn->setStyleSheet(
            "QPushButton { background-color: #f8f9fa; border: 1px solid #adb5bd; border-radius: 5px; font-weight: bold; font-size: 14px; }"
            "QPushButton:pressed { background-color: #6c757d; color: white; }"
            );
        ui->gridKeyboard->addWidget(btn, row, col, rowSpan, colSpan);
    };

    QString r0 = "1234567890-=";
    for(int i=0; i<r0.length(); ++i) addKey(QString(r0[i]), 0, i*2, 1, 2);
    addKey("Back", 0, 24, 1, 4);

    addKey("Tab", 1, 0, 1, 3);
    QString r1 = "QWERTYUIOP[]";
    for(int i=0; i<r1.length(); ++i) addKey(QString(r1[i]), 1, i*2 + 3, 1, 2);
    addKey("\\", 1, 27, 1, 1);

    addKey("Caps", 2, 0, 1, 4);
    QString r2 = "ASDFGHJKL;'";
    for(int i=0; i<r2.length(); ++i) addKey(QString(r2[i]), 2, i*2 + 4, 1, 2);
    addKey("Enter", 2, 26, 1, 2);

    addKey("Shift", 3, 0, 1, 5);
    QString r3 = "ZXCVBNM,./";
    for(int i=0; i<r3.length(); ++i) addKey(QString(r3[i]), 3, i*2 + 5, 1, 2);
    addKey("Shift", 3, 25, 1, 3);

    addKey("Space", 4, 8, 1, 12);
}

void MainWindow::on_btnStart_clicked() { ui->stackScreens->setCurrentIndex(1); }
void MainWindow::on_btnRestart_clicked() { ui->stackScreens->setCurrentIndex(1); }
void MainWindow::on_btnReturn_clicked() { ui->stackScreens->setCurrentIndex(0); }
