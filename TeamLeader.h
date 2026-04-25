#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

public:
    TeamLeader();
    TeamLeader(string empName, int empNumber, string dateHired,
        int workerShift, double payRate,
        double bonus, int requiredHours, int attendedHours);

    void setMonthlyBonus(double bonus);
    void setRequiredTrainingHours(int requiredHours);
    void setAttendedTrainingHours(int attendedHours);

    double getMonthlyBonus() const;
    int getRequiredTrainingHours() const;
    int getAttendedTrainingHours() const;

    void printTeamLeader() const;
};

#endif
