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
    virtual bool is_valid() = 0;
    virtual void record_ride() = 0;
    bool can_board(Shuttle);
    void set_id(String);
    void set_active(bool);
    void set_name(String);
    String get_Id();
    bool get_active();



};

#endif