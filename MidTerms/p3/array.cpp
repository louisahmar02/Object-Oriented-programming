#include<iostream>
using namespace std;
#include "p3.h"
int main(){
    Name * nameArray[3];
    nameArray[0] = new Name{"Certified", 'F', "Programmer"};
    nameArray[1] = new TitledName{"Mr.", "Certified", 'F', "Programmer"};
    nameArray[2] = new FullName{"Mr.", "Certified", 'F', "Programmer", "Khagga"};

    for(int i{}; i < 3; ++i){
        nameArray[i]-> print();
    }
    return 0; 
}
// without overriding print function
// ---------------------------------------------------------------------------------------------------------------------------------------------
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\sessional\p3> ./a                                                                                   
// Certified F. Programmer Certified F. Programmer Certified F. Programmer                              <---output
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\sessional\p3> 

// after polymorphism

// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\sessional\p3> g++ p3.cpp TitledName.cpp Name.cpp array.cpp
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\sessional\p3> ./a                                         
// Certified F. Programmer 
// Certified F. Programmer 
// Certified F. Programmer 
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\sessional\p3> g++ p3.cpp TitledName.cpp Name.cpp array.cpp
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\sessional\p3> ./a                                         
// Certified F. Programmer 
// Mr. Certified F. Programmer 
// Mr. Certified F. Programmer Khagga 
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\sessional\p3> 
