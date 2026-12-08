#include "A.h"
#include<iostream>
using namespace std;
A::A() {
    cout << "A:constructor\n";
}
A::A(const char* ch) {
     dynamicCopy(ch, cptr);

}
A::~A() {
    delete[] cptr;
    cout << "A:destructor\n";
}
void A::print() {
    cout << "ANum  =  " << cptr << endl;
}

int A::Len(const char *str) const {
    if (!str) return 0;
    int n = 0;
    while (str[n] != '\0')
    ++n;
    return n;
}

void A::dynamicCopy(const char *src, char* &des) const {
    int n = Len(src);
    char *temp = new char[n + 1];
    for (int i = 0; i < n; ++i){
        temp[i] = src[i];
    }
    temp[n] = '\0';
    des = temp;
}