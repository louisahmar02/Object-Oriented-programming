#ifndef Employee_h
#define Employee_h
#include <iostream>
#include "../String/String.h"
using namespace std;
class Employee{
    String name{};
    String id{};
    public:
    virtual double calculate_salary() = 0;
    virtual void display();
    Employee(String, String);
    virtual ~Employee() = 0;
};

#endif