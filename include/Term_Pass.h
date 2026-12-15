#ifndef TERM_PASS_H
#define TERM_PASS_H
#include <iostream>
#include "../../OOP LAB/String/String.h" 
using namespace std;
class Term_Pass {
    String exp_Date{};
    public:
    void set_Date(String);
    bool if_eligible();
};

#endif
