#ifndef A_H
#define A_H

#include <iostream>
using namespace std;

class A {
protected:
int ANum{};
virtual void print();
public:
  A();
  A(int num);
  virtual ~A();
};

#endif