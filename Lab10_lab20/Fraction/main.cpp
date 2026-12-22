#include <iostream>
#include "main.h"
#include "String.h"
#include "fraction.h"
using namespace std;
int main(){
    DArray<double> darr1;			//darr1 & darr2 have size 0
    for (int j{}; j < 5; ++j){
    	darr1.push_back(j*2.1);
	// cout << darr1.size() << '\t' << darr1.capacity() << endl;
    }
    DArray<Fraction> darr2;
    for (int j{}; j < 5; ++j){
        // Fraction f1{j*2};
        darr2.push_back(j*2);
    }

    DArray<String> darr3;
    for (int j{}; j < 5; ++j)
    	darr3.push_back("hi! ");

        cout << darr1 << "\n" << darr2 << "\n" << darr3 ;
    return 0;
} 

// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\lab 10\Lab10_20\Fraction> g++ main.cpp String.cpp cor.cpp
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\lab 10\Lab10_20\Fraction> 
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\lab 10\Lab10_20\Fraction> ./a
// 0 2.1 4.2 6.3 8.4 
// 01 21 41 61 81 
// hi!  hi!  hi!  hi!  hi!  
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\lab 10\Lab10_20\Fraction> g++ main.cpp String.cpp cor.cpp
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\lab 10\Lab10_20\Fraction> ./a                            
// 0 2.1 4.2 6.3 8.4 
// 0/1 2/1 4/1 6/1 8/1 
// hi!  hi!  hi!  hi!  hi!  
// PS C:\Users\bsit25f.0002\Desktop\OOP LAB\lab 10\Lab10_20\Fraction> 
