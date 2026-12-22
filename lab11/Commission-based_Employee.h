#ifndef Commission_based_Employee_h
#define Commission_based_Employee_h
#include <iostream>
#include "Employee.h"
using namespace std;
class Commission_based: public Employee{
    double salary{};
    double base_salary{};
    double total_sales{};

    public:
    double calculate_salary() override;
    void display() override;
    Commission_based(double, double, double);
    // Commission_based();
    
};

#endif