#ifndef PREPAID_PASS_H
#define PREPAID_PASS_H
#include <iostream>
#include "Pass.h"
using namespace std;
class Prepaid_Pass: public Pass{
    double balance{};
    double cost{};
    public:
    void set_balance(int);
    void set_cost(int);
    void record_ride();
    bool if_eligible();

};

#endif