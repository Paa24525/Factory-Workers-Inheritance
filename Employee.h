#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
using namespace std;

class Employee {
private:
    string name;
    int employeeNumber;
    string hireDate;

public:
    Employee();
    Employee(string empName, int empNumber, string dateHired);

    void setName(string empName);
    void setEmployeeNumber(int empNumber);
    void setHireDate(string dateHired);

    string getName() const;
    int getEmployeeNumber() const;
    string getHireDate() const;

    // Preconditions: Employee object has valid info stored.
    // Postconditions: Employee information is printed to the screen.
    void printEmployee() const;
};

#endif
