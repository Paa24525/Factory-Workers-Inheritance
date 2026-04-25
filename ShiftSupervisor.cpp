#include "ShiftSupervisor.h"
#include <iostream>
#include <iomanip>
using namespace std;

ShiftSupervisor::ShiftSupervisor()
    : Employee(), annualSalary(0.0), annualBonus(0.0) {
}

ShiftSupervisor::ShiftSupervisor(string empName, int empNumber, string dateHired,
    double salary, double bonus)
    : Employee(empName, empNumber, dateHired),
    annualSalary(salary), annualBonus(bonus) {
}

void ShiftSupervisor::setAnnualSalary(double salary) {
    annualSalary = salary;
}

void ShiftSupervisor::setAnnualBonus(double bonus) {
    annualBonus = bonus;
}

double ShiftSupervisor::getAnnualSalary() const {
    return annualSalary;
}

double ShiftSupervisor::getAnnualBonus() const {
    return annualBonus;
}

void ShiftSupervisor::printShiftSupervisor() const {
    printEmployee();

    cout << fixed << setprecision(2);
    cout << "Annual Salary: $" << annualSalary << endl;
    cout << "Annual Production Bonus: $" << annualBonus << endl;
}