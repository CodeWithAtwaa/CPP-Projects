#include <iostream>
#include <stdexcept>
using namespace std;
template <typename t>
class Array {
private:
    t size, capacity;
    t arr[100]; 
public:
    Array(t cap) : size(0), capacity(cap) {
        if (cap > 100) {
            throw std::invalid_argument("Capacity cannot exceed 100");
        }
        arr[cap];
    }
    void append(t value) {
        if (size >= capacity) {
            throw std::overflow_error("Array is full");
        }
        arr[size++] = value;
    }
    void insert(int index, t value) {
        if (index < 0 || index > size) {
            throw std::overflow_error("Index out of range");
        }
        if (size >= capacity) {
            throw std::overflow_error("Array is full");
        }
        for (int i = size; i > index; i--) {
            arr[i] = arr[i - 1];
        }
        arr[index] = value;
        size++;
    }
    void remove() {
        if (size > 0) {
            size--;
        }
    }
    void deleteAt(int index) {
        if (index < 0 || index >= size) {
            throw overflow_error("out of range!");
        }
        for (int i = index; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
    }
    t getItem(t index) const {
        if (index < 0 || index >= size) {
            throw overflow_error("out of range!");
        }
        return arr[index];
    }
    void bubbleSort() {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - 1 - i; j++) {
                if (arr[j] > arr[j + 1]) {
                    t temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }
    t getSize() const {
        return size;
    }
    bool search(t ele) {
        for (int i = 0; i < size; i++) {
            if (arr[i] == ele) {
                return true;
            }
        }
        return false;
    }
    t binary_search(t ele) {
        t l = 0, h = size - 1, mid = 0;
        while (l <= h) {
            mid = l + (h - l) / 2;
            if (arr[mid] == ele) {
                return mid;
            }
            else if (arr[mid] < ele) {
                l = mid + 1;
            }
            else {
                h = mid - 1;
            }
        }
        return -1;
    }
    void print()const {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    ~Array() {
        // No dynamic memory to free
    }
};
int main() {
    Array<int> arr(5);
    arr.append(10);
    arr.append(11);
    arr.append(12);
    arr.insert(1, 13);
    arr.print();

    cout << "*********************\n";
    cout << (arr.search(10) ? "is found\n" : "not found\n");
    arr.bubbleSort();
    arr.print();
    cout << "\n*********************\n";
    cout << (arr.binary_search(10));


    system("pause");

    return 0;
}