#include<iostream>
#include "Part_time_Employee.h"
using namespace std;

    void Part_time::calculate_salary(){
        salary = hours * payment_rate;

    }

    void Part_time::display(){

    }

    Part_time::Part_time(float _rate, float _hours){
        payment_rate = _rate;
        hours = _hours;
    }

    Part_time::Part_time(){}
