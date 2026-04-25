#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee {
private:
    int shift;
    double hourlyPayRate;

public:
    ProductionWorker();
    ProductionWorker(string empName, int empNumber, string dateHired,
        int workerShift, double payRate);

    void setShift(int workerShift);
    void setHourlyPayRate(double payRate);

    int getShift() const;
    double getHourlyPayRate() const;

    void printProductionWorker() const;
};

#endif
