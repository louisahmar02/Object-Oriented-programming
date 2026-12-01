#include "Name.h"
#include <iostream>
using namespace std;

int Name::length(const char *src) const
{
    if (!src)
        return 0;

    int len = 0;
    while (src[len] != '\0')
        len++;
    return len;
}

void Name::dynamicCopy(const char *src, char *&dest)
{
    int len = length(src);
    dest = new char[len + 1];

    for (int i = 0; i < len; i++)
        dest[i] = src[i];
    dest[len] = '\0';
}

Name::Name(){}

Name::Name(const char *_first, char _mid, const char *_last)
    : first(nullptr), mid(_mid), last(nullptr)
{
    dynamicCopy(_first, first);
    dynamicCopy(_last, last);
}

Name::Name(const Name &rhs)
    : first(nullptr), mid(rhs.mid), last(nullptr)
{
    dynamicCopy(rhs.first, first);
    dynamicCopy(rhs.last, last);
}

Name::~Name()
{
    delete[] first;
    delete[] last;
}

Name &Name::operator=(const Name &rhs)
{
    if (this != &rhs)
    {
        char *newFirst = nullptr;
        char *newLast = nullptr;
        dynamicCopy(rhs.first, newFirst);
        dynamicCopy(rhs.last, newLast);

        delete[] first;
        delete[] last;
        first = newFirst;
        last = newLast;
        mid = rhs.mid;
    }
    return *this;
}

void  Name::print() const
{
    cout << first << " " << mid << ". " << last << endl;
}
