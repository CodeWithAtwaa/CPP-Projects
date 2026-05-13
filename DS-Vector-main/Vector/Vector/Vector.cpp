#include<iostream>
#include<stdexcept>
using namespace std;
template<typename T>
class Vector {
private:
	int size;
	int capacity;
	T* arr;
	void resize(int newcap) {
		T* newArr = new T[newcap];
		for (int i = 0; i < size; i++) {
			newArr[i] = arr[i];
		}
		delete[] arr;
		arr = newArr;
		capacity = newcap;
	}
public :
	Vector(int cap = 2) : size(0), capacity(cap) {
		arr = new T[capacity];
	}

	//Append
	void push_back(const T& value) {
		if (size >= capacity) {
			resize(capacity * 2);
		}
		arr[size++] = value;
	}

	//insert
	void insert(int index ,const T& value) {
		if (index < 0 || index >size) {
			throw overflow_error("Index out of range");
		}
		if (size >= capacity) {
			resize(capacity * 2);
		}
		for(int i = size; i > index; i--) {
			arr[i] = arr[i - 1];
		}
		arr[index] = value;
		size++;
	}

	//Delete
	void Delete(int index) {
		if (index < 0 || index >= size) {
			throw overflow_error("Index out of range");
		}
		for (int i = index; i < size - 1; i++) {
			arr[i] = arr[i + 1];
		}
		size--;
	}

	//pop_back
	void pop_back() {
		if (size <= 0) {
			throw underflow_error("Vector is empty");
		}
		size--;
	}

	//get Element
	T getLastItem() {
		if (size <= 0) {
			throw underflow_error("Vector is empty");
		}
		return arr[size - 1];
	}

	//getItem
	T getItem(int index) {
		if (index < 0 || index >= size) {
			throw overflow_error("Index out of range");
		}
		return arr[index];
	}

	//size
	T getSize() {
		return size;
	}

	//capacity
	T getCapacity() {
		return capacity;
	}
	//Destructor
	~Vector() {
		delete[] arr;
	}
	//bubble sort
	void bubbleSort() {
		for (int i = 0; i < size - 1; i++) {
			for (int j = 0; j < size - i - 1; j++) {
				if (arr[j] > arr[j + 1]) {
					T temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	}

	//print
	void print() {
		for (int i = 0; i < size; i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}

	//binary search
	T binary_search(T ele) {
		int left = 0, right = size - 1;
		while (left <= right) {
			int mid = left + (right - left) / 2;
			if (arr[mid] == ele) {
				return mid; 
			}
			else if (arr[mid] < ele) {
				left = mid + 1;
			}
			else {
				right = mid - 1; 
			}
		}
		return -1; 
	}

	//linear search
	bool linear_search(T ele) {
		for (int i = 0; i < size; i++) {
			if (arr[i] == ele) {
				return true; 
			}
		}
		return false; 
	}

	//reverse
	void reverse() {
		int left = 0, right = size - 1;
		while (left < right) {
			T temp = arr[left];
			arr[left] = arr[right];
			arr[right] = temp;
			left++;
			right--;
		}
	}
};

int main() {

	Vector<int> v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);
	v.push_back(40);
	v.push_back(50);
	v.print();
	cout << v.binary_search(30) << "\n";
	cout << v.binary_search(60) << "\n";
	v.insert(2, 25);
	v.print();
	v.Delete(3);
	v.print();
	cout << "Last item: " << v.getLastItem() << "\n";
	cout << "Item at index 2: " << v.getItem(2) << "\n";
	v.reverse();
	v.print();
	v.bubbleSort();
	v.print();
	v.pop_back();
	v.print();
	cout << "Size: " << v.getSize() << "\n";
	cout << "Capacity: " << v.getCapacity() << "\n";
	cout << "Linear search for 20: " << (v.linear_search(20) ? "Found" : "Not Found") << "\n";
	cout << "Linear search for 100: " << (v.binary_search(100) != -1 ? "Found" : "Not Found") << "\n";

	system("pause");
	return 0;
}