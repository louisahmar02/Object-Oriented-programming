#include <iostream>
#include "Employee.h"
using namespace std;

    double Employee::calculate_salary(){}

    void Employee::Display(){
        cout <<"Name: " << name << endl <<
        "ID: " << id <<endl;
        display();

    }

    Employee::Employee(String _name, String _id){
        name = _name;
        id = _id;
    }