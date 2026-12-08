#ifndef C_H
#define C_H

#include "A.h"
#include "B.h"

class C : public A, public B {
    char *cptr{};

    int Len(const char *s) const;
    void dynamicCopy(const char *, char* &) const;

public:
    C();
    C(const char *, const char *, const char *);
    ~C();
    void print();
};

#endif