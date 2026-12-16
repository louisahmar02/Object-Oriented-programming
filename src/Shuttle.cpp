#include "../include/Shuttle.h"
#include <iostream>

    Shuttle::Shuttle(){}

    void Shuttle::set_id(String _id) {
        id = _id;

    }

    void Shuttle::set_capacity(int capacity){
        cap = capacity;

    }

    void Shuttle::set_count(int _count){
        Pcount = _count;

    }

    void Shuttle::add_passenger(){
        if(cap < pcount)
        Pcount = Pcount + 1;

    }

    bool Shuttle::is_open_seat(){
        if(Pcount < cap){
            return true;
        }
        return false;

    }

    int Shuttle::get_cap(){
        return cap;

    }

    int Shuttle::get_Pcount(){
        return Pcount;

    }