#include <iostream>
using namespace std;
#include "p1.h"
int main()
{
    Name name1{"Object", 'O', "Programming"};
    Name name2{name1};
    name2.print();
    cout << endl;
    Name name3{"Certified", 'F', "Programmer"};
    name3.print();
    cout << endl;
    name3 = name2;
    name3.print();
    cout << endl;
    return 0;
}