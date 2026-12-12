#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnCount_clicked()
{
    counter++;

    QString text = QString::number(counter);
    QString labelText = QString("Painiketta Count painettu %1 kertaa").arg(counter);

    ui->labelInfo->setText(labelText);
    ui->txtResult->setText(text);
}


void MainWindow::on_btnReset_clicked()
{
    counter = 0;

    ui->labelInfo->setText("Painiketta Count painettu 0 kertaa");
    ui->txtResult->setText("0");
}
