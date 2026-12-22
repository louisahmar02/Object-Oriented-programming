#ifndef Employee_h
#define Employee_h
#include <iostream>
#include "../String/String.h"
using namespace std;
class Employee{
    String name{};
    String id{};
    public:
    virtual void calculate_salary();
    virtual void display();
    void Display();
    Employee(String, String);
    virtual ~Employee() = 0;
};

#endif