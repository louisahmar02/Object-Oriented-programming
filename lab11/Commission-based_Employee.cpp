#include <iostream>
#include "Commission-based_Employee.h"
using namespace std;

double Commission_based::calculate_salary(){
    salary = base_salary + (total_sales*0.1);
    return salary;
}
    void Commission_based::display(){
        Employee::display();
        cout << "Category: Commission Based Employee \nSalary: " 
        << salary << endl; 


    }
    Commission_based::Commission_based(String _name, String _id ,double base, double sales):Employee(_name, _id){
        base_salary = base;
        total_sales = sales;

    }

