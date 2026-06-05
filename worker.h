#ifndef WORKER_H
#define WORKER_H
#include <string>
using namespace std;

class Worker
{
protected:
    string surname;
    double salary;
    int yearStart;
public:
    Worker(string s, double sal, int yStart);
    int GetExperience();
    int GetDaysSinceStart();
    string getSurname() const { return surname; }
    double getSalary() const { return salary; }
    int getYearStart() const { return yearStart; }
};

#endif // WORKER_H
