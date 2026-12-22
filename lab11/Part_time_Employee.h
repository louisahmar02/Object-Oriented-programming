#ifndef Part_time_Employee_h
#define Part_time_Employee_h
#include <iostream>
#include "Employee.h"
using namespace std;
class Part_time: public Employee{
    double salary{};
    float payment_rate{};
    float hours{};

    public:
    void calculate_salary() override;
    void display() override;
    Part_time(float, float);
    Part_time();
};

#endif