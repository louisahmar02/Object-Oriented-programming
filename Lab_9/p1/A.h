#ifndef A_H
#define A_H

class A {
  char *cptr{};

  int Len(const char *str) const;
  void dynamicCopy(const char *str, char* &des) const;
 protected:
  void print();

 public:
  A();
  A(const char*);
  ~A();
};

#endif