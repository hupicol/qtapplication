#include "form.h"
#include "ui_form.h"
#include <QString>



Form::Form(Enterpriseworker w,QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Form)
    , worker(w)
{
    ui->setupUi(this);
    QString info = QString("Фамилия: %1\nОклад: %2 BYN \nГод поступления: %3\nДата рождения: %4")
                      .arg(QString::fromStdString(worker.getSurname()))
                      .arg(worker.getSalary())
                      .arg(worker.getYearStart())
                      .arg(worker.getBirthDate().toString("dd.MM.yyyy"));


    ui->textBrowser->setText(info);
}

Form::~Form()
{
    delete ui;
}

void Form::on_pushButton_clicked()
{
     QApplication::quit();
}


void Form::on_pushButton_2_clicked()
{
    ui->lineEdit->clear();
    ui->lineEdit_2->clear();
    ui->lineEdit_3->clear();
    ui->textBrowser->clear();

    this->hide();
    emit backToMain();
}



void Form::on_pushButton_4_clicked()
{
    int currentYear = QDate::currentDate().year();
    int birthYear = worker.getBirthDate().year();
    int age = currentYear - birthYear;
    int diff = worker.YearsToOrAfter60();

    QString result;

    if (age < 60) {
        result = QString("До 60 работать %2 лет/года.")
                     .arg(diff);
    } else if (age == 60) {
        result = "Работнику исполнилось 60 лет в этом году.";
    } else {
        result = QString("Работает уже %2 лет после 60.")
                     .arg(diff);
    }

    ui->lineEdit->setText(result);
}


void Form::on_pushButton_3_clicked()
{
    int exp = worker.GetExperience();
    ui->lineEdit_2->setText(QString::number(exp)+" лет/года.");
}


void Form::on_pushButton_5_clicked()
{
    int days = worker.GetDaysSinceStart();
    ui->lineEdit_3->setText(QString::number(days)+" дней.");
}

