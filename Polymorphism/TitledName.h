#ifndef TITLEDNAME_H
#define TITLEDNAME_H

#include "Name.h"

class TitledName : public Name {
    char *title{};
    int length(const char *str) const;
    void dynamicCopy(const char *src, char *&dest);

public:
    TitledName(const char *, const char *, char, const char *);
    TitledName(const TitledName &rhs);
    TitledName &operator=(const TitledName &rhs);
    virtual ~TitledName();
    void setTitle(const char *);
    virtual void print() const;
};

#endif