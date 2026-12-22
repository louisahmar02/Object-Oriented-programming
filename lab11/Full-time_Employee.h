#ifndef Full_time_Employee_h
#define Full_time_Employee_h
#include <iostream>
#include "Employee.h"
using namespace std;
class Full_time: public Employee{
    double fixed_salary{};

    public:
    double calculate_salary() override;
    void display() override;
    Full_time(double);
    Full_time();
};

#endif