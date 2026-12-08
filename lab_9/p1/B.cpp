#include "B.h"
B::B() {
    cout << "B:constructor\n";
}
B::B(char ch) : BChar(ch) {
    cout << "B:constructor\n";
}
B::~B() {
    cout << "B:destructor\n";
}
void B::print() {
    cout << "BChar  =  " << BChar << endl;
}