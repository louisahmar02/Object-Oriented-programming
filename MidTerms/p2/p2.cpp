#include<iostream>
using namespace std;
#include "p2.h"
#include "Name.h"
void TitledName::print() const{
    if (title)
        cout << title << " ";
    Name::print();
}
TitledName::TitledName(const char *_title, const char *_first, char _mid, const char *_last)
    : Name(_first, _mid, _last), title(nullptr)
{
    dynamicCopy(_title, title);
}
TitledName::TitledName(const TitledName &rhs)
    : Name(rhs), title(nullptr)
{
    dynamicCopy(rhs.title, title);
}
TitledName::~TitledName()
{
    delete[] title;
}
TitledName &TitledName::operator=(const TitledName &rhs)
{
    if (this != &rhs)
    {
        setTitle(rhs.title);
        Name::operator=(rhs);
    }
    return *this;
}
void TitledName::setTitle(const char *_title)
{
    char *newTitle = nullptr;
    dynamicCopy(_title, newTitle);

    delete[] title;
    title = newTitle;
}
int TitledName::length(const char *str) const
{
    if (!str)
        return 0;

    int len = 0;
    while (str[len] != '\0')
        len++;
    return len;
}
void TitledName::dynamicCopy(const char *src, char *&dest)
{
    int len = length(src);
    dest = new char[len + 1];

    for (int i = 0; i < len; i++)
        dest[i] = src[i];
    dest[len] = '\0';
}
ostream &operator<<(ostream &os, const Name &rhs){
    rhs.print();
    return os;
}
