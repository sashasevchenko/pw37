#include "MyStack.h"

template <typename T>
MyStack<T>::MyStack(int initialCapacity) {
    capacity = initialCapacity;
    arr = new T[capacity];
    topIndex = -1;
}

template <typename T>
MyStack<T>::MyStack(const MyStack& other) {
    capacity = other.capacity;
    topIndex = other.topIndex;
    arr = new T[capacity];
    for (int i = 0; i <= topIndex; ++i) {
        arr[i] = other.arr[i];
    }
}

template <typename T>
MyStack<T>& MyStack<T>::operator=(const MyStack& other) {
    if (this != &other) {
        delete[] arr;
        capacity = other.capacity;
        topIndex = other.topIndex;
        arr = new T[capacity];
        for (int i = 0; i <= topIndex; ++i) {
            arr[i] = other.arr[i];
        }
    }
    return *this;
}

template <typename T>
MyStack<T>::~MyStack() {
    delete[] arr;
}

template <typename T>
void MyStack<T>::resize() {
    capacity *= 2;
    T* newArr = new T[capacity];
    for (int i = 0; i <= topIndex; ++i) {
        newArr[i] = arr[i];
    }
    delete[] arr;
    arr = newArr;
}

template <typename T>
bool MyStack<T>::isEmpty() const {
    return topIndex == -1;
}

template <typename T>
T MyStack<T>::top() const {
    if (isEmpty()) {
        throw runtime_error("Стек порожній! Неможливо отримати верхній елемент.");
    }
    return arr[topIndex];
}

template <typename T>
void MyStack<T>::push(const T& value) {
    if (topIndex == capacity - 1) {
        resize();
    }
    arr[++topIndex] = value;
}

template <typename T>
void MyStack<T>::pop() {
    if (isEmpty()) {
        cout << "Помилка: Стек уже порожній!" << endl;
        return;
    }
    topIndex--;
}

template <typename T>
void MyStack<T>::show() const {
    if (isEmpty()) {
        cout << "[Порожній стек]" << endl;
        return;
    }
    for (int i = topIndex; i >= 0; --i) {
        cout << "  | " << arr[i] << " |" << endl;
    }
    cout << "  +---------+" << endl;
}

template class MyStack<std::string>;