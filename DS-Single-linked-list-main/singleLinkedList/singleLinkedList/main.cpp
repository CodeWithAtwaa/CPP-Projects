#include <iostream>
#include <memory>
#include <stdexcept>
#include <utility>
#include "singleLL.h"
using namespace std;

int main() {
	SingleLL<int> list;
	list.traverse(); // Should print nothing as the list is empty
	list.insert(10);
	list.insertAtBeginning(20);
	list.insertAtBeginning(20);
	list.insertAtBeginning(20);
	list.insertAtBeginning(30);
	list.insertAtBeginning(40);
	list.traverse(); // Should print nothing as the list is empty
	list.bubbleSort();
	list.traverse(); // Should print 10 20 30 
	cout << list.getHead() << endl; // Should print 40
	cout << list.getMiddle() << endl;;
	cout << list.size() << endl; // Should return 3
	list.search(20) ? cout << "Found 20" << endl : cout << "20 not found" << endl; // Should print Found 20
	list.reverse();
	list.traverse(); // Should print 30 20 10
	//list.clear();
	//list.traverse();
	list.removeDuplicates();
	list.traverse(); // Should print nothing as the list is empty
	list.removeFirst();
	list.traverse();
	list.removeLast();
	list.traverse(); // Should print nothing as the list is empty
}