#include<iostream>
#include "Full-time_Employee.h"
using namespace std;
    void Full_time::calculate_salary() {}
    void Full_time::display(){
        cout << "Category: Full Time Employee \nSalary: " 
        << fixed_salary << endl; 
    }
    Full_time::Full_time(double _salary){
        fixed_salary = _salary;
    }

    Full_time::Full_time(){}