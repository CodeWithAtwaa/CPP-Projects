#include "Queue.h"
#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    Queue<int> q(5); // Create a queue of integers with an initial capacity of 5
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.print(); // Output: 1 2 3
    q.dequeue(); // Removes 1
    q.peek();    // Output: 2
    q.print();   // Output: 2 3
    q.enqueue(4);
    q.enqueue(5);
    q.enqueue(6); // This will trigger a resize
    q.print();    // Output: 2 3 4 5 6
    cout << q.getSize() << endl;; // Output: 5
	cout << q.getCapacity() << endl; // Output: 10 (after resize)


    return 0;
}