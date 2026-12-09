#include <iostream>
using namespace std;
#include "DArray.h"
template<typename T>
DArray<T>::DArray(){
    cap = 0;
    a_size = 0;
    array = nullptr;
}
template<typename T>

DArray<T>::~DArray(){
    delete[] array;
}
template<typename T>
void DArray<T>::push_back(const T value){

    if (a_size == cap)
    {
        if (cap==0)
            cap =1;
        else
            cap *= 2;
        
        int *temp = new int[cap];
        for (int i = 0; i < a_size; i++)
        {
            temp[i] = array[i];
        }
        delete[] array;
        array = temp;
    }

    array[a_size] = value;
    a_size++;
}

template<typename T>
ostream& operator<<(ostream& os, const DArray<T>& rhs){
    int temp_size = rhs.size();
    for(int i{}; i < temp_size; ++i)
    os << rhs[i];
    return os;
}
template<typename T>
DArray<T>& DArray<T>::operator=(const DArray<T>& rhs)
{
    if (this != &rhs)
    {
        int* temp;

        if (rhs.cap == 0)
            temp = nullptr;
        else
            temp = new int[rhs.cap];

        for (int i = 0; i < rhs.a_size; i++)
        {
            temp[i] = rhs.array[i];
        }

        delete[] array;

        array = temp;
        a_size = rhs.a_size;
        cap = rhs.cap;
    }

    return *this;
}
template<typename T>
const int DArray<T>::size() const{
    return a_size;
}
template<typename T>
const int DArray<T>::capacity() const{
    return cap;
}
template<typename T>
DArray<T>::DArray(const DArray<T>& rhs)
{
    a_size = rhs.a_size;
    cap = rhs.cap;
    if (cap == 0){
        array = nullptr;
    }
    else{
        array = new int[cap];
    }
    for (int i = 0; i < a_size; i++)
    {
        array[i] = rhs.array[i];
    }
}

template<typename T>
bool DArray<T>::operator==(const DArray<T>& rhs) const
{
    if (a_size != rhs.a_size){
        return false;
    }

    for (int i {}; i < a_size; i++)
    {
        if (array[i] != rhs.array[i]){
            return false;
        }

    }

    return true;
}
template<typename T>
const T& DArray<T>::operator[](int index) const
{
    return array[index];
}
template<typename T>
T &DArray<T>::operator[](int index){
    return array[index];
}
