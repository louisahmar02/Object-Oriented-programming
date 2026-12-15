#ifndef TERM_PASS_H
#define TERM_PASS_H
#include <iostream>
#include "Pass.h"
#include "Darray templates/date.h" 
using namespace std;
class Term_Pass: public Pass{
    Date exp_Date{};
    public:
    Term_Pass();
    void set_Date(Date);
    bool is_valid() override;
    Date get_Date();
    void record_ride() override;
};

#endif
