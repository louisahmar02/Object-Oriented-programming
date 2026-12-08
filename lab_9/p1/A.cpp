#include "A.h"

A::A() {
    cout << "A:constructor\n";
}
A::A(int num) : ANum(num) {
    cout << "A:constructor\n";
}
A::~A() {
    cout << "A:destructor\n";
}
void A::print() {
    cout << "ANum  =  " << ANum << endl;
}