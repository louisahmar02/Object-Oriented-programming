#ifndef p3_h
#define p3_h
#include "TitledName.h"
#include <iostream>
using namespace std;

class FullName : public TitledName
{
    char *honour{};
    int length(const char *str) const;
    void dynamicCopy(const char *src, char *&dest);

public:
    FullName(const char *, const char *, char, const char *, const char*);
    FullName(const FullName &rhs);
    ~FullName();
    void setHonour(const char *);
    void print() const override;
};

ostream &operator<<(ostream &os, const Name &rhs);
#endif
