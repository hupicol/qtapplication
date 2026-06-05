#ifndef ENTERPRISEWORKER_H
#define ENTERPRISEWORKER_H

#include "worker.h"
#include <string>
using namespace std;
#include <QDate>

class Enterpriseworker : public Worker {
private:
    QDate birthDate;

public:
    Enterpriseworker(string s, double sal, int yStart, QDate bDate);

    int YearsToOrAfter60();
    QDate getBirthDate() const { return birthDate; };
};
#endif // ENTERPRISEWORKER_H
