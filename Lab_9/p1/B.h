#ifndef B_H
#define B_H

class B {
    char *cptr{};

    int Len(const char *str) const;
    void dynamicCopy(const char *str, char*& des) const;

protected:
    void print();

public:
    B();
    B(const char*);
    ~B();
};

#endif