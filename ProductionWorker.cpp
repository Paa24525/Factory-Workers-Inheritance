#include "ProductionWorker.h"
#include <iostream>
#include <iomanip>
using namespace std;

ProductionWorker::ProductionWorker()
    : Employee(), shift(1), hourlyPayRate(0.0) {
}

ProductionWorker::ProductionWorker(string empName, int empNumber, string dateHired,
    int workerShift, double payRate)
    : Employee(empName, empNumber, dateHired),
    shift(workerShift), hourlyPayRate(payRate) {
}

void ProductionWorker::setShift(int workerShift) {
    shift = workerShift;
}

void ProductionWorker::setHourlyPayRate(double payRate) {
    hourlyPayRate = payRate;
}

int ProductionWorker::getShift() const {
    return shift;
}

double ProductionWorker::getHourlyPayRate() const {
    return hourlyPayRate;
}

void ProductionWorker::printProductionWorker() const {
    printEmployee();

    cout << "Shift: ";
    if (shift == 1) {
        cout << "Day Shift";
    }
    else if (shift == 2) {
        cout << "Night Shift";
    }
    else {
        cout << "Invalid Shift";
    }

    cout << endl;
    cout << fixed << setprecision(2);
    cout << "Hourly Pay Rate: $" << hourlyPayRate << endl;
}