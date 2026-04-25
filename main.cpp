#include <iostream>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

using namespace std;

int main() {
    cout << "==========================================" << endl;
    cout << " Factory Workers Inheritance Hierarchy" << endl;
    cout << "==========================================" << endl;

    cout << "\n--- Basic Employee Test ---" << endl;
    Employee employee1("Jordan Smith", 1001, "03/12/2022");
    employee1.printEmployee();

    cout << "\n--- Production Worker Test: Day Shift ---" << endl;
    ProductionWorker worker1("Maya Johnson", 2001, "06/18/2021", 1, 22.75);
    worker1.printProductionWorker();

    cout << "\n--- Production Worker Test: Night Shift ---" << endl;
    ProductionWorker worker2("Chris Lee", 2002, "09/04/2020", 2, 24.50);
    worker2.printProductionWorker();

    cout << "\n--- Shift Supervisor Test ---" << endl;
    ShiftSupervisor supervisor1("Ariana Brown", 3001, "01/15/2019", 65000.00, 5000.00);
    supervisor1.printShiftSupervisor();

    cout << "\n--- Team Leader Test ---" << endl;
    TeamLeader leader1("Darius Wilson", 4001, "11/08/2020", 1, 27.25, 850.00, 40, 36);
    leader1.printTeamLeader();

    cout << "\nProgram finished successfully." << endl;

    return 0;
}