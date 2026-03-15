#pragma once
template<class T>
class MyVectors{

public:
    MyVectors();
    MyVectors(size_t n, T defaultValue);
    MyVectors(const MyVectors<T> &og);
    MyVectors(MyVectors<T>&& other);
    ~MyVectors();
    MyVectors<T>& operator= (const MyVectors<T>& otherVec);
    MyVectors<T>& operator= (MyVectors<T>&& otherVec);
    T& operator[] (size_t index);
    T& at(size_t index);
    void popBack();
    void Erase(size_t index);
    void Clear();
    void pushBack(const T &Value);
    void Insert(size_t index, const T &Value);
    void Resize(size_t n);
    void Reserve(size_t n);
    void shrinkToFit();
    size_t Size();
    size_t Capacity();
    bool isEmpty();
    T& front();
    T& back();
    T* begin();
    T* end();

private:
    T* data;
    size_t size;
    size_t capacity;
    void Reallocate(size_t newCapacity);
    
};

