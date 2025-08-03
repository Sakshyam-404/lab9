//Create a function called sum()  that returns the sum of the elements of an array. Make this function into a template so it will work with any numerical type.
//Write a program that applies this function to data of various types.
#include<iostream>
using namespace std;
int const size = 20;
template <class T>
T sum(T arr[],int size){
    T result=0;
    for(int i=0; i<size; i++){
        result+=arr[i];
    }
    return result;
}
int main(){
    int intarry[] = {1,2,3,4,5,6};
    float floatarray[]={2.3,4.3,5.5};
    cout<<"Total sum for int type"<<sum(intarry,6)<<endl;
    cout<<"Total sum for float type"<<sum(floatarray,6);
}