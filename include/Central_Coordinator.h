#ifndef CENTRAL_COORDINATOR_H
#define CENTRAL_COORDINATOR_H
#include <iostream>
#include "Shuttle.h"
#include "Darray templates/problem3/Darray.h"
using namespace std;
template <typename T>
class Coordinator: public Shuttle{
    DArray<shuttle *> fleet{};
    public:
    void add_shuttle(int);
    int available_count();

};

#endif