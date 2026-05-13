#pragma once
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;
template <typename t>
class Stack {
private:
    t* arr;
    int top;
    int capacity;
    void resize(int cap) {
        t* newArr = new t[cap];
        for (int i = 0; i < top; i++) {
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        capacity = cap;
    }
    bool IsFull() const {
        return top == capacity; // Changed to check if top equals capacity
    }
    bool IsEmpty() const {
        return top == 0; // Changed to check if top equals 0
    }
public:
    Stack(int cap = 2) : capacity(cap), top(0) {
        arr = new t[capacity];
    }
    ~Stack() {
        delete[] arr;
    }
    // Push an element onto the stack
    void push(t value) {
        if (IsFull()) {
            resize(capacity * 2);
        }
        arr[top++] = value; 
    }
    // Pop an element from the stack
    t pop() {
        if (IsEmpty()) {
            throw runtime_error("Stack is empty. Cannot pop.");
        }
        t value = arr[--top]; 
        if (top < capacity / 4 && capacity > 2) {
            resize(capacity / 2);
        }
        return value; 
    }
    // Peek at the top element of the stack
    t peek() const {
        if (IsEmpty()) {
            throw runtime_error("Stack is empty. Cannot peek.");
        }
        return arr[top - 1]; 
    }
    // Size and capacity functions
    int size() const {
        return top;
    }
    int capacitySize() const {
        return capacity; 
    }
    // Display the stack elements
    void print() const {
        if (IsEmpty()) {
            cout << "Stack is empty." << endl;
            return;
        }
        for (int i = 0; i < top; ++i) { 
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};