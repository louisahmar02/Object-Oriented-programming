#include "B.h"
#include <iostream>

using namespace std;

void B::print() {
    cout << "cptr B = \"" << cptr << "\"\n";
}

B::B() {
    cout << "B:Constructor\n";
}

B::B(const char *str) {
    dynamicCopy(str, cptr);
}


B::~B() {
    delete[] cptr;
    cout <<"B:Destructor\n";
}

int B::Len(const char *str) const {
    if (!str) return 0;
    int n = 0;
    while (str[n] != '\0')
    ++n;
    return n;
}

void B::dynamicCopy(const char *src, char*& des) const {
    int n = Len(src);
    char *temp = new char[n + 1];
    for (int i = 0; i < n; ++i){
        temp[i] = src[i];
    }
    temp[n] = '\0';
    des = temp;
}