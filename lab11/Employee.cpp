#include <iostream>
#include "Employee.h"
using namespace std;

    void Employee::calculate_salary(){}

    void Employee::display(){
        cout <<"Name: " << name << endl <<
        "ID: " << id <<endl;
    }

    Employee::Employee(String _name, String _id){
        name = _name;
        id = _id;
    }
    Employee::~Employee(){
}