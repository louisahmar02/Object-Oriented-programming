#ifndef PREPAID_PASS_H
#define PREPAID_PASS_H
#include <iostream>
#include "Shuttle.h"
#include "../../OOP LAB/Darray templates/problem3/Darray.h"
using namespace std;
template <typename T>
class Coordinator{
    DArray<shuttle *> fleet{};
    public:
    int available_count();

};

#endif