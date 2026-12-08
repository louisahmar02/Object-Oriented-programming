#include "p1.h"
#include <iostream>
using namespace std;

int Name::length(const char *src) const
{
    int len = 0;
    if (src)
    {
        for (; src[len] != '\0'; len++)
        {}
    }
    return len;
}

void Name::dynamicCopy(const char *src, char *&des) const
{
    if (!src)
    {
        des = nullptr;
        return;
    }
    int len = length(src);
    des = new char[len + 1];
    for (int i = 0; i <= len; i++)
    {
        des[i] = src[i];
    }
    des[len] = '\0';
}

Name::~Name()
{
    delete[] first;
    delete[] last;
}

Name::Name(const char *_first, char _mid, const char *_last)
{
    first = nullptr;
    last = nullptr;
    dynamicCopy(_first, first);
    mid = _mid;
    dynamicCopy(_last, last);
}

Name& Name::operator=(const Name &rhs)
{
    if (this != &rhs)
    {
        char *tempFirst{};
        dynamicCopy(rhs.first, tempFirst);
        delete[] first;
        first = tempFirst;

        mid = rhs.mid;

        char *tempLast{};
        dynamicCopy(rhs.last, tempLast);
        delete[] last;
        last = tempLast;
    }
    return *this;
}

void Name::print() const
{
    if (first)
        cout << first << " ";
    if (mid)
        cout << mid << ". ";
    if (last)
        cout << last;
    cout << endl;
}

ostream &operator<<(ostream &os, const Name &rhs)
{
    rhs.print();
    return os;
}

Name::Name(const Name &rhs)
{
    first = nullptr;
    last = nullptr;
    dynamicCopy(rhs.first, first);
    mid = rhs.mid;
    dynamicCopy(rhs.last, last);
}
