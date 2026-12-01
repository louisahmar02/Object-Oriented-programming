#ifndef TitledName_h
#define TitledName_h
#include "Name.h"
#include <iostream>
using namespace std;

class TitledName : public Name
{
    char *title{};
    int length(const char *str) const;
    void dynamicCopy(const char *src, char *&dest);

public:
    TitledName(const char *, const char *, char, const char *);
    TitledName(const TitledName &rhs);
    TitledName &operator=(const TitledName &rhs);
    ~TitledName();
    void setTitle(const char *);
    void print() const ;
};

ostream &operator<<(ostream &os, const Name &rhs);
#endif
