#pragma once 
#include<iostream> 
#include <stdexcept> 
using namespace std;
template <typename T>
//Simple Queue class implementation 
class Queue {
private:
	T* arr;
	int front;
	int rear;
	int capacity;
	int size;
	//resize the queue if it is full 
	void resize(int new_capacity) {
		T* new_arr = new T[new_capacity];
		for (int i = 0; i < size; i++) {
			new_arr[i] = arr[(front + i)];
		}
		delete[] arr;
		arr = new_arr;
		front = 0;
		rear = size - 1;
		capacity = new_capacity;
	}
	// is full 
	bool isFull() const {
		return rear == capacity - 1;
	}
	//is empty 
	bool isEmpty() const {
		return size == 0 || front == -1;
	}
public:
	Queue(int cap) : capacity(cap), front(-1), rear(-1), size(0) {
		arr = new T[capacity];
	}
	~Queue() {
		delete[] arr;
	}
	void enqueue(T value) {
		if (isFull()) {
			resize(capacity * 2);
		}
		if (isEmpty()) {
			front = 0;
		}
		rear++;
		arr[rear] = value;
		size++;
	}
	// dequeue 
	void dequeue() {
		if (isEmpty()) {
			throw overflow_error("Queue is empty");
		}
		cout << arr[front++] << endl;
		size--;
		if (front > rear) {
			front = -1;
			rear = -1;
		}
	}
	//peek 
	void peek() const {
		if (isEmpty()) {
			throw overflow_error("Queue is empty");
		}
		cout << arr[front] << endl;
	}
	//size 
	int getSize() const {
		return size;
	}
	//capacity 
	int getCapacity() const {
		return capacity;
	}
	//print 
	void print() const {
		if (isEmpty()) {
			cout << "Queue is empty" << endl;
			return;
		}
		for (int i = front; i <= rear; i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}
};