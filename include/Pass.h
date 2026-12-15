#ifndef PASS_H
#define PASS_H
#include <iostream>
#include "Darray templates/String.h"
class Pass{
    String Id{};
    bool Active{};
    String SName{};
    public:
    Pass();
    bool can_Board();
    void set_id(String);
    void set_action(bool);
    void set_name(String);


};

#endif