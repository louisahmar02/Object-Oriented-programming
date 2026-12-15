#ifndef PASS_H
#define PASS_H
#include <iostream>
#include "Darray templates/String.h"
#include"Shuttle.h"
class Pass{
    protected:
    String Id{};
    bool Active{};
    String SName{};
    public:
    Pass();
    virtual bool elligible() = 0;
    bool can_board(Shuttle);
    void set_id(String);
    void set_active(bool);
    void set_name(String);


};

#endif