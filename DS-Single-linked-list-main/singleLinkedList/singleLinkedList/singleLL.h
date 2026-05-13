#pragma once
#include <iostream>
#include <memory>
#include <stdexcept>
#include <utility>

using namespace std;
template <typename t>
// Node structure for the singly linked list
struct Node {
	t data;
	Node<t>* next;
	Node(const t& value, Node<t>* nextNode = nullptr) : data(value), next(nextNode) {}
};

template <typename t>
class SingleLL {
private:
	Node<t>* head;
public:
	SingleLL() : head(nullptr) {}
	~SingleLL() {
		Node<t>* current = head;
		while (current) {
			Node<t>* nextNode = current->next;
			delete current;
			current = nextNode;
		}
	}

	//trasverse the linked list
	void traverse()const {
		Node<t>* curr = head;
		while (curr) {
			cout << curr->data << " ";
			curr = curr->next;
		}
		cout << endl;
	}

	//search for a value in the linked list
	bool search(const t& value)
	{
		Node<t>* curr = head;
		while (curr)
		{
			if (curr->data == value) {
				return true;
			}
			curr = curr->next;
		}
		return false;
	}

	//clear the linked list
	void clear() {
		Node<t>* current = head;
		while (current) {
			Node<t>* nextNode = current->next;
			delete current;
			current = nextNode;
		}
		head = nullptr;
	}	

	//insert a value at the end of the linked list
	void insert(const t& value) {
		Node<t>* newNode = new Node<t>{ value, nullptr };
		if (!head) {
			head = newNode;
		} else {
			Node<t>* curr = head;
			while (curr->next) {
				curr = curr->next;
			}
			curr->next = newNode;
		}
	}

	// insert a value at the beginning of the linked list
	void insertAtBeginning(const t& value) {
		Node<t>* newNode = new Node<t>{ value, head };
		newNode->next = head;
		head = newNode;
	}

	// insert a value at a specific position in the linked list
	void insertAtPosition(const t& value, int position) {
		if (position < 0) {
			throw overflow_error("Position cannot be negative");
		}
		if (position == 0) {
			insertAtBeginning(value);
			return;
		}
		Node<t>* newNode = new Node<t>{ value, nullptr };
		Node<t>* curr = head;
		for (int i = 0; i < position - 1 && curr; ++i) {
			curr = curr->next;
		}
		if (!curr) {
			throw overflow_error("Position exceeds the length of the list");
		}
		newNode->next = curr->next;
		curr->next = newNode;
	}


	// remove a value from the linked list
	void remove(const t& value) {
		if (!head) {
			throw underflow_error("List is empty");
		}
		if (head->data == value) {
			Node<t>* temp = head;
			head = head->next;
			delete temp;
			return;
		}
		Node<t>* curr = head;
		while (curr->next && curr->next->data != value) {
			curr = curr->next;
		}
		if (!curr->next) {
			throw underflow_error("Value not found in the list");
		}
		Node<t>* temp = curr->next;
		curr->next = curr->next->next;
		delete temp;
	}

	//remove the first node from the linked list
	void removeFirst() {
		if (!head) {
			throw overflow_error("List is empty");
		}
		Node<t>* temp = head;
		head = head->next;
		delete temp;
	}

	//remove the last node from the linked list
	void removeLast() {
		if (!head) {
			throw overflow_error("List is empty");
		}
		if (!head->next) {
			delete head;
			head = nullptr;
			return;
		}
		Node<t>* curr = head;
		while (curr->next && curr->next->next) {
			curr = curr->next;
		}
		delete curr->next;
		curr->next = nullptr;
	}

	//get the head of the linked list
	Node<t>* getHead() const {
		return head;
	}

	//get the size of the linked list
	int size() const {
		int count = 0;
		Node<t>* curr = head;
		while (curr) {
			count++;
			curr = curr->next;
		}
		return count;
	}

	//get the value at a specific position in the linked list
	t getValueAt(int position) const {
		if (position < 0) {
			throw overflow_error("Position cannot be negative");
		}
		Node<t>* curr = head;
		for (int i = 0; i < position && curr; ++i) {
			curr = curr->next;
		}
		if (!curr) {
			throw underflow_error("Position exceeds the length of the list");
		}
		return curr->data;
	}

	//reverse the linked list
	void reverse() {
		Node<t>* prev = nullptr;
		Node<t>* curr = head;
		Node<t>* nextNode = nullptr;
		while (curr) {
			nextNode = curr->next;
			curr->next = prev;
			prev = curr;
			curr = nextNode;
		}
		head = prev;
	}

	//merge two linked lists
	void merge(SingleLL<t>& other) {
		if (!head) {
			head = other.head;
			other.head = nullptr;
			return;
		}
		Node<t>* curr = head;
		while (curr->next) {
			curr = curr->next;
		}
		curr->next = other.head;
		other.head = nullptr;
	}

	//sort the linked list using bubble sort
	void bubbleSort() {
		if (!head || !head->next) {
			return; // List is empty or has only one element
		}
		bool swapped;
		do {
			swapped = false;
			Node<t>* curr = head;
			while (curr->next) {
				if (curr->data > curr->next->data) {
					swap(curr->data, curr->next->data);
					swapped = true;
				}
				curr = curr->next;
			}
		} while (swapped);
	}

	//remove duplicates from the linked list
	void removeDuplicates() {
		if (!head) {
			return; // List is empty
		}
		Node<t>* curr = head;
		while (curr) {
			Node<t>* runner = curr;
			while (runner->next) {
				if (runner->next->data == curr->data) {
					Node<t>* temp = runner->next;
					runner->next = runner->next->next;
					delete temp;
				} else {
					runner = runner->next;
				}
			}
			curr = curr->next;
		}
	}

	//get the middle node of the linked list
	Node<t>* getMiddle() const {
		if (!head) {
			return nullptr; // List is empty
		}
		Node<t>* slow = head;
		Node<t>* fast = head;
		while (fast && fast->next) {
			slow = slow->next;
			fast = fast->next->next;
		}
		return slow; // Middle node
	}

};

