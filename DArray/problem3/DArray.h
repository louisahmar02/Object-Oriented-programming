
#ifndef DARRAY_H
#define DARRAY_H
#include <iostream>
using namespace std;
template <typename T>
class DArray
{
private:
    T* array{};
    int a_size{};
    int cap{};

public:
    DArray();
    ~DArray();
    void push_back(const T);
    DArray& operator = (const DArray<T>& rhs);

    const int size() const;
    const int capacity() const;
    T& operator[](int index);
    DArray(const DArray<T>& rhs);
    const T& operator[](int index) const;
    bool operator==(const DArray<T>& rhs) const;




};

template <typename T>   
ostream& operator<<(ostream& os, const DArray<T>& rhs) ;
#endif