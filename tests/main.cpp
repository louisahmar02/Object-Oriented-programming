#include <iostream>
#include "../include/Shuttle.h"
#include "../include/Central_Coordinator.h"
using namespace std;



void runtest(const String& name, bool actual, bool expected){
    cout << "[ " << (actual == expected ? "Pass" : "Fail") << "]" << name << " -> got " <<boolalpha
    actual << ", expected " << expected << "\n";
}

void runnAllTests(){
    Coordinator object;
    Shuttle fullbus("SH-201", 2);
    Shuttle openbus("SH-202", 20);
    Shuttle zerobus("SH-203", 0);

    object.add_Shuttle(fullbus);
    object.add_Shuttle(openbus);
    object.add_Shuttle(zerobus);

    runTest("Duplicate Bus Registration Prevented: ", object.get_count() == 3, true);
}













int main(){
    coordinator _fleet;
    _fleet.push_back();
}