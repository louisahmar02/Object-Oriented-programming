#ifndef CENTRAL_COORDINATOR_H
#define CENTRAL_COORDINATOR_H
#include <iostream>
#include "Pass.h"
#include "Shuttle.h"
#include "Darray templates/DArray.h"
using namespace std;
class Coordinator{
    DArray<Shuttle *> fleet{};
    public:
    Coordinator();
    void add_shuttle(Shuttle*);
    int get_shuttle_count() const;
    bool boarding_req(Shuttle*, Pass&);

};

#endif