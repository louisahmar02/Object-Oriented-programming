#include <iostream>
#include "../include/Shuttle.h"
#include "../include/Central_Coordinator.h"
using namespace std;



void runtest(const String& name, bool actual, bool expected){
    cout << "[ " << (actual == expected ? "Pass" : "Fail") << "]" << name << " -> got " <<boolalpha <<
    actual << ", expected " << expected << "\n";
}

void runAllTests(){
    Coordinator object;
    Shuttle fullbus("SH-201", 2);
    Shuttle openbus("SH-202", 20);
    Shuttle zerobus("SH-203", 0);

    object.add_shuttle(fullbus);
    object.add_shuttle(openbus);
    object.add_shuttle(zerobus);

    runtest("Duplicate Bus Registration Prevented: ", object.get_shuttle_count() == 3, true);


    Coordinator _object;
    Shuttle _fullbus("SH-201", 2);
    Shuttle _openbus("SH-202", 20);
    Shuttle _zerobus("SH-203", 0);
    Shuttle _dupbus("SH-201", 15);

    object.add_shuttle(_fullbus);
    object.add_shuttle(_openbus);
    object.add_shuttle(_zerobus);

    runtest("Unique buses registered", object.get_shuttle_count() == 3, true);

    object.add_shuttle(_dupbus);
    runtest("Duplicate Bus Registration Prevented", object.get_shuttle_count() == 3, true);
}












int main(){
    runAllTests();
    
}