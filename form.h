#ifndef FORM_H
#define FORM_H

#include <QWidget>
#include "enterpriseworker.h"


namespace Ui {
class Form;
}

class Form : public QWidget
{
    Q_OBJECT

public:
    explicit Form(Enterpriseworker w,QWidget *parent = nullptr);
    ~Form();
signals:
    void backToMain();

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_3_clicked();

    void on_pushButton_5_clicked();

private:
    Ui::Form *ui;
    Enterpriseworker worker;
};

#endif // FORM_H
