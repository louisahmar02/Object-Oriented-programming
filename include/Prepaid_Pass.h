#ifndef PREPAID_PASS_H
#define PREPAID_PASS_H
#include <iostream>
#include "Pass.h"
using namespace std;
class Prepaid_Pass: public Pass{
    double balance{};
    double cost{};
    public:
    Prepaid_Pass();
    void set_balance(double);
    void topup(double);
    void set_cost(double);
    void record_ride();
    bool is_valid() override;

};

#endif