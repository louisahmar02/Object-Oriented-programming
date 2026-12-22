#ifndef Employee_h
#define Employee_h
#include <iostream>
#include "../String/String.h"
using namespace std;
class Employee{
    String name{};
    String id{};
    public:
    virtual double calculate_salary();
    virtual void display() = 0;
    void Display();
    Employee(String, String);
};

#endif