#ifndef CENTRAL_COORDINATOR_H
#define CENTRAL_COORDINATOR_H
#include <iostream>
#include "Shuttle.h"
#include "Darray templates/DArray.h"
using namespace std;
class Coordinator{
    DArray<Shuttle *> fleet{};
    public:
    Coordinator();
    void add_shuttle(Shuttle);
    int available_count();
    bool can_board();

};

#endif