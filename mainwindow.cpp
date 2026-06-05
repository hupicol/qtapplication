#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QRegularExpressionValidator>
#include "form.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QRegularExpression rx("^[А-Яа-яA-Za-z\\s-]+$");
    ui->lineEdit->setValidator(new QRegularExpressionValidator(rx, this));
    ui->lineEdit->setPlaceholderText("Введите фамилию");
    connect(ui->doubleSpinBox, &QDoubleSpinBox::editingFinished, this, [this]() {
        ui->doubleSpinBox->setStyleSheet(
            "color: #191970;"
            "background-color: #ffffff;"
            "border-radius: 6px;"
            "border: 1px solid #4169E1;"
            "padding: 4px;"
            );
    });

    connect(ui->dateEdit, &QDateEdit::dateChanged, this, [this]() {
        ui->dateEdit->setStyleSheet(
            "color: #191970;"
            "background-color: #ffffff;"
            "border-radius: 6px;"
            "border: 1px solid #4169E1;"
            "padding: 4px;"
            );
    });
    connect(ui->dateEdit_2, &QDateEdit::dateChanged, this, [this]() {
        ui->dateEdit_2->setStyleSheet(
            "color: #191970;"
            "background-color: #ffffff;"
            "border-radius: 6px;"
            "border: 1px solid #4169E1;"
            "padding: 4px;"
            );
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    QString surname = ui->lineEdit->text().trimmed();
    double salary = ui->doubleSpinBox->value();
    int startYear = ui->dateEdit->date().year();
    QDate birthDate = ui->dateEdit_2->date();

    if (surname.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите фамилию!");
        return;
    }

    if (salary <= 0) {
        QMessageBox::warning(this, "Ошибка", "Введите корректный оклад!");
        return;
    }

    if (birthDate.year() >= QDate::currentDate().year()) {
        QMessageBox::warning(this, "Ошибка", "Введите корректный год рождения!");
        return;
    }

    Enterpriseworker work1(surname.toStdString(), salary, startYear, birthDate);
    formWindow = new Form(work1);
    connect(formWindow, &Form::backToMain, this, [this]() {
        this->show();
    });

    this->hide();
    formWindow->show();
}

