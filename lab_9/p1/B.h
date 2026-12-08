#ifndef B_H
#define B_H
#include <iostream>
using namespace std;
class B {
protected:
char BChar{};
virtual void print();
public:
B();
B(char ch);
virtual ~B();
};
#endif