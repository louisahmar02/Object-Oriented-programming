#ifndef TERM_PASS_H
#define TERM_PASS_H
#include <iostream>
#include "Pass.h"
#include "Darray templates/String.h" 
using namespace std;
class Term_Pass: public Pass{
    String exp_Date{};
    public:
    Term_Pass();
    void set_Date(String);
    bool if_eligible();
};

#endif
