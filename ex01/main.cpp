#include <iostream>
#include <string>
#include "iter.hpp"

void printInt(int &x)
{
	std::cout << x << " ";
}

void addOne(int &x)
{
	x += 1;
}

void lessOne(int &x)
{
	x -= 1;
}

int main(void)
{
	int intArray[5] = {1, 2, 3, 4, 5};
	std::cout << "Original: ";
	iter(intArray, 5, printInt);
	std::cout << std::endl;

	std::cout << "After addOne: ";
	iter(intArray, 5, addOne);
	iter(intArray, 5, printInt);
	std::cout << std::endl;

	std::cout << "After lessone: ";
	iter(intArray, 5, lessOne);
	iter(intArray, 5, printInt);
	std::cout << std::endl;

	return 0;
}
