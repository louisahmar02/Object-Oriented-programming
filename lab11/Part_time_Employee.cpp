#include<iostream>
#include "Part_time_Employee.h"
using namespace std;

    double Part_time::calculate_salary(){
        salary = hours * payment_rate;
        return salary;

    }

    void Part_time::display(){
        Employee::display();
        cout << "Category: Part Time Employee \nSalary: " << salary << endl; 
    }

    Part_time::Part_time(String _name, String _id ,float _rate, float _hours):Employee(_name, _id){
        payment_rate = _rate;
        hours = _hours;
    }

