#include "C.h"
#include "B.h"
#include "A.h"
#include <iostream>

using namespace std;

C::C() : A(), B(), cptr(nullptr) {
    cout << "C:constructor\n";
}

C::C(const char *aStr, const char *bStr, const char *cStr): A(aStr), B(bStr) {
    dynamicCopy(cStr,cptr);
}

C::~C() {
    delete[] cptr;
    cout << "C:Destructor\n";
}

void C::print() {
    B::print();
    A::print();
    cout << "cptr C = \"" << (cptr ? cptr : "") << "\"\n";
}
int C::Len(const char *str) const {
    if (!str) return 0;
    int n = 0;
    while (str[n] != '\0')
    ++n;
    return n;
}

void C::dynamicCopy(const char *src, char* &des) const {
    int n = Len(src);
    char *temp = new char[n + 1];
    for (int i = 0; i < n; ++i){
        temp[i] = src[i];
    }
    temp[n] = '\0';
    des = temp;
}