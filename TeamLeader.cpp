#include "TeamLeader.h"
#include <iostream>
#include <iomanip>
using namespace std;

TeamLeader::TeamLeader()
    : ProductionWorker(), monthlyBonus(0.0),
    requiredTrainingHours(0), attendedTrainingHours(0) {
}

TeamLeader::TeamLeader(string empName, int empNumber, string dateHired,
    int workerShift, double payRate,
    double bonus, int requiredHours, int attendedHours)
    : ProductionWorker(empName, empNumber, dateHired, workerShift, payRate),
    monthlyBonus(bonus),
    requiredTrainingHours(requiredHours),
    attendedTrainingHours(attendedHours) {
}

void TeamLeader::setMonthlyBonus(double bonus) {
    monthlyBonus = bonus;
}

void TeamLeader::setRequiredTrainingHours(int requiredHours) {
    requiredTrainingHours = requiredHours;
}

void TeamLeader::setAttendedTrainingHours(int attendedHours) {
    attendedTrainingHours = attendedHours;
}

double TeamLeader::getMonthlyBonus() const {
    return monthlyBonus;
}

int TeamLeader::getRequiredTrainingHours() const {
    return requiredTrainingHours;
}

int TeamLeader::getAttendedTrainingHours() const {
    return attendedTrainingHours;
}

void TeamLeader::printTeamLeader() const {
    printProductionWorker();

    cout << fixed << setprecision(2);
    cout << "Monthly Bonus: $" << monthlyBonus << endl;
    cout << "Required Training Hours: " << requiredTrainingHours << endl;
    cout << "Attended Training Hours: " << attendedTrainingHours << endl;
}