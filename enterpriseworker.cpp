#include "enterpriseworker.h"


Enterpriseworker::Enterpriseworker(std::string s, double sal, int yStart, QDate bDate)
    : Worker(s, sal, yStart), birthDate(bDate) {}


int Enterpriseworker::YearsToOrAfter60() {
    QDate current = QDate::currentDate();

    int age = birthDate.daysTo(current) / 365;
    if (age < 60)
        return (60 - age);
    else
        return (age - 60);
}
