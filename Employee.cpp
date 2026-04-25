#include "Employee.h"
#include <iostream>
using namespace std;

Employee::Employee()
    : name("Unknown"), employeeNumber(0), hireDate("Unknown") {
}

Employee::Employee(string empName, int empNumber, string dateHired)
    : name(empName), employeeNumber(empNumber), hireDate(dateHired) {
}

void Employee::setName(string empName) {
    name = empName;
}

void Employee::setEmployeeNumber(int empNumber) {
    employeeNumber = empNumber;
}

void Employee::setHireDate(string dateHired) {
    hireDate = dateHired;
}

string Employee::getName() const {
    return name;
}

int Employee::getEmployeeNumber() const {
    return employeeNumber;
}

string Employee::getHireDate() const {
    return hireDate;
}

void Employee::printEmployee() const {
    cout << "Name: " << name << endl;
    cout << "Employee Number: " << employeeNumber << endl;
    cout << "Hire Date: " << hireDate << endl;
}