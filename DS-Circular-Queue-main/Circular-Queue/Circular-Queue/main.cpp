#include<iostream> 
#include <stdexcept>
#include "Circular_Queue.h"
using namespace std;

int main() {
		Queue<int> q;
		q.enqueue(1);
		q.enqueue(2);
		q.enqueue(3);
		q.enqueue(4);
		cout << "Front element: ";
		q.peek(); // Should print 1
		cout << "Dequeueing elements:" << endl;
		q.dequeue(); // Should print 1
		q.dequeue(); // Should print 2
		cout << "Front element after dequeue: ";
		q.peek(); // Should print 
	return 0;
}