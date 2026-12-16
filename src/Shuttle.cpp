#include "../include/Shuttle.h"
#include <iostream>

    Shuttle::Shuttle(){}

    Shuttle::Shuttle(String _id, int capacity) : id(_id){}

    void Shuttle::set_id(String _id) {
        id = _id;

    }

    void Shuttle::set_capacity(int capacity){
        cap = capacity;

    }

    void Shuttle::set_count(int _count){
        Pcount = _count;

    }

    bool Shuttle::add_passenger(){
        if(cap < Pcount){
        Pcount = Pcount + 1;
        return true;
        }
        return false;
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