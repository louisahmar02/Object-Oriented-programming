#ifndef NAME_H
#define NAME_H

#include <iostream>
using namespace std;

class Name {
private:
    char *first{};
    char mid{};
    char *last{};
    int length(const char *str) const;
    void dynamicCopy(const char *src, char *&dest);

public:
    Name();
    Name(const char *, char, const char *);
    Name(const Name &rhs);
    virtual void print() const;
    Name &operator=(const Name &rhs);
    virtual ~Name();
};

std::ostream &operator<<(std::ostream &os, const Name &rhs);

#endif