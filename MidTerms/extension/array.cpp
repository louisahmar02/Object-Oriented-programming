#include<iostream>
using namespace std;
#include "p3.h"
int main(){
    Name * nameArray[3];
    nameArray[0] = new Name{"Certified", 'F', "Programmer"};
    nameArray[1] = new TitledName{"Mr.", "Certified", 'F', "Programmer"};
    nameArray[2] = new FullName{"Mr.", "Certified", 'F', "Programmer", "Failed"};

    for(int i{}; i < 3; ++i){
        nameArray[i]-> print();
        //format error: corrected
        cout << endl;
    }
    // Error corrected
    delete nameArray[0];
    delete nameArray[1];
    delete nameArray[2];
    //2nd: abstract class problem, we are using name as an abstract class
    return 0; 
}