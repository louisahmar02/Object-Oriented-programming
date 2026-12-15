#ifndef Shuttle_H
#define Shuttle_H
#include <iostream>
#include "Darray templates/String.h"
using namespace std;
class Shuttle{
    String id{};
    int cap{};
    int Pcount{};
    public:
    Shuttle();
    void set_id(String);
    void set_capacity(int);
    void set_count(int);
    bool is_open_seat();

};

#endif