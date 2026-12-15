#ifndef Shuttle_H
#define Shuttle_H
#include <iostream>
#include "../../OOP LAB/String/String.h"
using namespace std;
class Shuttle{
    String id{};
    int cap{};
    int Pcount{};
    public:
    void set_id(String);
    void set_capacity(int);
    void set_count(int);
    bool if_space();

};

#endif