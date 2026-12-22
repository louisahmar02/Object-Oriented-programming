#ifndef p1_h
#define p1_h
#include<iostream>
using namespace std;
class Name{
    private:
    char * first{};
    char mid{};
    char *last{};
    int length(const char *str) const;
    void dynamicCopy(const char *src, char *&dest) const;

public:
    Name(const char*, char,const char*) ;
    Name(const Name& rhs) ;
    void print() const;
    Name& operator=(const Name& rhs);
    ~Name();
};
ostream &operator<<(ostream& os, const Name& rhs);
#endif