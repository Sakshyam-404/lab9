#include <iostream>
using namespace std;

const int MAX = 100;

template <class T>
class Stack {
private:
    T st[MAX];
    int top;

public:
    Stack();
    void push(T var);
    T pop();
};

template <class T>
Stack<T>::Stack() {
    top = -1;
}

template <class T>
void Stack<T>::push(T var) {
    if (top >= MAX - 1)
        throw "Stack Overflow: Cannot push, stack is full";
    st[++top] = var;
}

template <class T>
T Stack<T>::pop() {
    if (top < 0)
        throw "Stack Underflow: Cannot pop, stack is empty";
    return st[top--];
}

int main() {
    Stack<float> s1;

    try {
        s1.push(111.1F);
        s1.push(222.2F);
        s1.push(333.3F);
        cout << "1: " << s1.pop() << endl;
        cout << "2: " << s1.pop() << endl;
        cout << "3: " << s1.pop() << endl;

        // Test underflow
        cout << "4: " << s1.pop() << endl; // will throw
    }
    catch (const char* msg) {
        cout << "Exception: " << msg << endl;
    }

    Stack<long> s2;

    try {
        // Fill the stack to trigger overflow
        for (int i = 0; i < MAX; ++i)
            s2.push(i * 10L);
        
        s2.push(999999); // will throw
    }
    catch (const char* msg) {
        cout << "Exception: " << msg << endl;
    }

    return 0;
}
