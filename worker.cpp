#include "worker.h"
#include <ctime>
#include <QDate>
Worker::Worker(string s, double sal, int yStart) {
    surname = s;
    salary = sal;
    yearStart = yStart;
}

int Worker::GetExperience() {
    time_t t = time(0);
    tm now;
    localtime_s(&now, &t);
    int currentYear = now.tm_year + 1900;
    return currentYear - yearStart;
}

int Worker::GetDaysSinceStart() {

    QDate current = QDate::currentDate();
    QDate startDate(yearStart, 1, 1);
    if (yearStart == current.year()) {
        startDate = QDate(current.year(), 1, 1);
    }

    int days = startDate.daysTo(current);
    return days > 0 ? days : 0;
}


