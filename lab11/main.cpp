#include <iostream>
#include "Employee.h"
#include "Part_time_Employee.h"
#include "Full-time_Employee.h"
#include "Commission-based_Employee.h"
using namespace std;
int main(){
    Full_time p2("Ali", "25F-19", 15000.28);
    Part_time p1("Ahmar", "25F-02", 25.7, 6 );
    Commission_based p3("Sheikh", "25F-38", 5000, 189000);
    p2.calculate_salary();
    p1.calculate_salary();
    p3.calculate_salary();

    p1.Display();
    p2.Display();
    p3.Display();
    
return 0;

}


// Output:
// Name: Ahmar
// ID: 25F-02
// Category: Part Time Employee 
// Salary: 154.2
// Name: Ali
// ID: 25F-19
// Category: Full Time Employee 
// Salary: 15000.3
// Name: Sheikh
// ID: 25F-38
// Category: Commission Based Employee 
// Salary: 23900
