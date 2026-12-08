#ifndef C_H
#define C_H
#include "A.h"
#include "B.h"
class C : public A, public B {
protected:
double CDouble{};
public:
    C();
    C(int, char, double);
    ~C() override;
    void print() override;
};

#endif