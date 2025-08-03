//Write a class template for queue class. Assume the programmer using the queue won't make mistakes, 
//like exceeding the capacity of the queue or trying to remove an item when the queue is empty.
// Define several queues of different data types and insert and remove data from them.

#include<iostream>
using namespace std;
const int MAX=20;
template <class T>
class Queue{
    T arr[MAX];
    int rear;
    public:
    Queue();
    void add(T data);
    T remove();
};
template<class T>
Queue<T> :: Queue(){
    rear=0;

}
template<class T>
void Queue<T>::add(T data){
    arr[rear]=data;
    rear++;

}
template <class T>
T Queue<T> :: remove(){
    T front=arr[0];
    rear--;
    for(int i=0; i<rear; i++){
        arr[i]=arr[i+1];
    }
    return front;
}
int main(){
    Queue <int> q1;
    q1.add(11);
    q1.add(12);
    q1.add(14);
    cout<<q1.remove()<<" is removed"<<endl;
    Queue <float> q2;
    q2.add(1.1);
    q2.add(1.2);
    q2.add(1.4);
    cout<<q2.remove()<<" is removed"<<endl;
     Queue <char> q3;
    q3.add('A');
    q3.add('B');
    q3.add('C');
    cout<<q3.remove()<<" is removed"<<endl;
}
