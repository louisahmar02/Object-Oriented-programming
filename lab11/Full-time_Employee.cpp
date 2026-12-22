#include<iostream>
#include "Full-time_Employee.h"
using namespace std;
    double Full_time::calculate_salary() {
        return fixed_salary;
    }
    void Full_time::display(){
        Employee::display();
        cout << "Category: Full Time Employee \nSalary: " 
        << fixed_salary << endl; 
    }
    Full_time::Full_time(String _name, String _id ,double _salary):Employee(_name, _id){
        fixed_salary = _salary;
    }

