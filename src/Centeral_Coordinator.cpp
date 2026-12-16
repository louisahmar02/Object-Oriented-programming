#include <iostream>
#include "../include/Central_Coordinator.h"
Coordinator::Coordinator(){}
    void Coordinator::add_shuttle(Shuttle& obj){
        fleet.push_back(&obj);

    }

    int Coordinator::get_shuttle_count(){
        return fleet.size();

    }

    bool Coordinator::boarding_req(Shuttle& sobj, Pass& pobj){
        if(!sobj.is_open_seat()){
            return false;
        }
        if(!pobj.is_valid()){
            return false;
        }
        if(!sobj.add_passenger()){
            return false;
        }
        // sobj.add_passenger();
        pobj.record_ride(sobj);


    }