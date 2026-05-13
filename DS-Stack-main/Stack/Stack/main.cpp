#include "Stack.h"
#include <iostream>
#include <stdexcept>
#include<string>
using namespace std;
int main() {

	Stack<int> stack;
	stack.push(10);
	stack.push(20);
	stack.push(30);
	stack.print();

}


