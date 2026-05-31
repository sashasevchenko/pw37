#include <iostream>
#include <string>

using namespace std;

template <typename T>
class MyStack {
private:
    T* arr;
    int capacity;
    int topIndex;
    void resize();
public:
    MyStack(int initialCapacity = 4);
    MyStack(const MyStack& other);
    MyStack& operator=(const MyStack& other);
    ~MyStack();
    bool isEmpty() const;
    T top() const;
    void push(const T& value);
    void pop();
    void show() const;
};