#pragma once
#include<iostream> 
#include <stdexcept> 
using namespace std;
template <typename T>
// Simple Circular Queue class implementation 
class Queue {
private:
    T* arr;
    int front;
    int rear;
    int capacity;
    int size;
    // Resize the queue if it is full 
    void resize(int new_capacity) {
        T* new_arr = new T[new_capacity];
        for (int i = 0; i < size; i++) {
            new_arr[i] = arr[(front + i) % capacity];
        }
        delete[] arr;
        arr = new_arr;
        front = 0;
        rear = size - 1;
        capacity = new_capacity;
    }
    // Is full 
    bool isFull() const {
        return size == capacity;
    }
    // Is empty 
    bool isEmpty() const {
        return size == 0;
    }
public:
    Queue(int cap = 2) : capacity(cap), front(0), rear(-1), size(0) {
        arr = new T[capacity];
    }
    ~Queue() {
        delete[] arr;
    }
    void enqueue(T value) {
        if (isFull()) {
            resize(capacity * 2);
        }
        rear = (rear + 1) % capacity;
        arr[rear] = value;
        size++;
    }
    // Dequeue 
    void dequeue() {
        if (isEmpty()) {
            throw overflow_error("Queue is empty");
        }
        cout << arr[front] << endl;
        front = (front + 1) % capacity;
        size--;
    }
    // Peek 
    void peek() const {
        if (isEmpty()) {
            throw overflow_error("Queue is empty");
        }
        cout << arr[front] << endl;
    }
    // Size 
    int getSize() const {
        return size;
    }
    // Capacity 
    int getCapacity() const {
        return capacity;
    }
    // Print 
    void print() const {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        for (int i = 0; i < size; i++) {
            cout << arr[(front + i) % capacity] << " ";
        }
        cout << endl;
    }
};