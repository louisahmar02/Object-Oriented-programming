#include <iostream>
#include "main.h"
#include "String.h"
using namespace std;
int main(){
    DArray<double> darr1;			//darr1 & darr2 have size 0
    for (int j{}; j < 5; ++j){
    	darr1.push_back(j*2.1);
	// cout << darr1.size() << '\t' << darr1.capacity() << endl;
    }
    DArray<int> darr2;
    for (int j{}; j < 5; ++j)
    	darr2.push_back(j*2);

    DArray<String> darr3;
    for (int j{}; j < 5; ++j)
    	darr3.push_back("hi! ");

        cout << darr1 << "\n" << darr2 << "\n" << darr3 ;
    return 0;
} 


