#include <iostream>
#include "Commission-based_Employee.h"
using namespace std;

void Commission_based::calculate_salary(){
    salary = base_salary + (total_sales*0.1);
}
    void Commission_based::display(){
        cout << "Category: Full Time Employee \nSalary: " 
        << salary << endl; 


    }
    Commission_based::Commission_based(double base, double sales){
        base_salary = base;
        total_sales = sales;

    }

    Commission_based::Commission_based(){

    }