#include "C.h"

C::C() {
    cout << "C:constructor\n";
}

C::C(int num, char ch, double val) : A(num), B(ch), CDouble(val) {
    cout << "C:constructor\n";
}

C::~C() {
    cout << "C:destructor\n";
}

void C::print() {
    B::print();
    cout << "CDouble  =  " << CDouble << endl;
    A::print();
}