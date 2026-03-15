#include "MyVector.h"
#include <stdexcept>

template<class T>
MyVectors<T>::MyVectors(){
    size = 0;
    capacity = 5;
    data = new T[capacity];
}

template<class T>
MyVectors<T>::MyVectors(size_t n, T defaultValue){

    capacity = n;
    size = n;
    data = new T[n];
    for(size_t i = 0; i < n; i++){
        data[i] = defaultValue;
    }
}

template<class T>
MyVectors<T>::MyVectors(const MyVectors<T> &og){

    size = og.size;
    capacity = og.capacity;
    data = new T[capacity];
    for(size_t i = 0; i < og.size; i++){
        data[i] = og.data[i];
    }    

}

template <class T>
MyVectors<T>::MyVectors(MyVectors<T> &&other)
{
    other.data = nullptr;
    other.size = 0;
    other.capacity = 0;
}

template<class T>
MyVectors<T>:: ~MyVectors(){
    delete[] data;
}

template <class T>
MyVectors<T>& MyVectors<T>::operator=(const MyVectors<T> &otherVec){

    if(this == &otherVec){
        return *this;
    }

    delete[] data;
    size = otherVec.size;
    capacity = otherVec.size;
    data = new T[capacity];

    for(size_t i=0; i < otherVec.size; i++){
        data[i] = otherVec.data[i];
    }

    return *this;

}

template <class T>
MyVectors<T>& MyVectors<T>::operator=(MyVectors<T> &&otherVec)
{
    if(this == &otherVec){
        return *this;
    }
    delete[] data;
    data = otherVec.data;
    size = otherVec.size;
    capacity = otherVec.capacity;
    otherVec.data = nullptr;
    otherVec.size = 0;
    otherVec.capacity = 0;

    return *this;

}

template <class T>
T &MyVectors<T>::operator[](size_t index)
{
    return data[index];
}

template <class T>
void MyVectors<T>::Reallocate(size_t newCapacity){

    T* tempData;
    tempData = new T[newCapacity];

    for(size_t i = 0; i < size; i++){
        tempData[i] = data[i];
    }

    delete[] data;
    data = tempData;
    capacity = newCapacity;

}

template <class T>
void MyVectors<T>::pushBack(const T &Value){
    if(size == capacity){
        Reallocate(capacity*2);
    }
    data[size] = Value;
    size++;
}

template <class T>
void MyVectors<T>::Insert(size_t index, const T &Value){
    if(size == capacity){
        Reallocate(capacity*2);
    }
    for(size_t i=size; i >index; i--){
        data[i] = data[i-1];
    }
    data[index] = Value;
    size++; 
}

template <class T>
size_t MyVectors<T>::Size(){
    return size;
}

template <class T>
size_t MyVectors<T>::Capacity(){
    return capacity;
}

template <class T>
bool MyVectors<T>::isEmpty(){
    return size==0;
}

template <class T>
void MyVectors<T>::Erase(size_t index){
    if(index >= size){
        return;
    }
    for(size_t i=index; i < size; i++){
        data[i] = data[i+1];
    }
    size--;
}

template <class T>
void MyVectors<T>::popBack(){
    if(size > 0){
        size--;
    }
}

template <class T>
void MyVectors<T>::Clear(){
    size = 0;
}

template <class T>
T& MyVectors<T>::at(size_t index){
    if(index >= size){
        throw std::out_of_range("index is out of range");
    }
    return data[index];
}

template <class T>
T& MyVectors<T>::front(){
    if(size > 0)    
        return data[0];
    else
        throw std::out_of_range("Empty Vector");
}

template <class T>
T& MyVectors<T>::back(){
    if(size > 0){
        return data[size-1];
    }else{
        throw std::out_of_range("Empty Vector");
    }
}

template <class T>
T* MyVectors<T>::begin(){
    return &data[0];
}

template <class T>
T* MyVectors<T>::end(){
    return &data[size];
}

template <class T>
void MyVectors<T>::Reserve(size_t n){
    if(n > capacity){
        Reallocate(n);
    }
}

template <class T>
void MyVectors<T>::shrinkToFit(){
    if(capacity > size){
        Reallocate(size);
    }
}

template <class T>
void MyVectors<T>::Resize(size_t n){
    if(n == size){
        return;
    }else if(n > size){
        if(n > capacity){
            Reallocate(n);
        }
        for(size_t sz = size; sz < n; sz++){
                data[sz] = T();
            }
        size = n;
        
    }else if(n < size){
        size = n;
    }
}