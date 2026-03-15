#include <iostream>
#include "MyVector.tpp"

int main(){

    MyVectors<int> arr;
    MyVectors<int> arr1(5,10);
    MyVectors<int> arr2(arr1);
    arr1.pushBack(11);
    for(int i=0; i<arr1.Size(); i++){
        std::cout << arr1[i] << std::endl;
    }

    return 0;
    
}   