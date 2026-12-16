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
    //new
    Shuttle();
    Shuttle(String _id, int capacity);
    const String& get_Id();
    void set_id(String);
    void set_capacity(int);
    void set_count(int);
    void add_passenger();
    bool is_open_seat();
    int get_cap();
    int get_Pcount();

};

#endif