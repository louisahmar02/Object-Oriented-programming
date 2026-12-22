// main.cpp
#include "Employee.h"
#include "Part_time_Employee.h"
#include "Full-time_Employee.h"
#include "Commission-based_Employee.h"

int main()
{
    Employee* employees[] = {
        new Full_time("Ali", "25F-19", 15000.28),
        new Part_time("Ahmar", "25F-02", 25.7, 6),
        new Commission_based("Sheikh", "25F-38", 5000, 189000)
    };

    double total_payroll = 0;
    for (Employee* employee : employees) {
        total_payroll = total_payroll + employee->calculate_salary();
        employee->display();
        delete employee;
    }
    cout << "Total Payroll: " << total_payroll << endl;

    return 0;
}
// Output:
// Name: Ali
// ID: 25F-19
// Category: Full Time Employee
// Salary: 15000.3
// Name: Ahmar
// ID: 25F-02
// Category: Part Time Employee
// Salary: 154.2
// Name: Sheikh
// ID: 25F-38
// Category: Commission Based Employee
// Salary: 23900
// Total Payroll: 39054.5
