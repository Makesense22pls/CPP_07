#include <iostream>
#include <string>
#include "whatever.hpp"

int main(void)
{
	int a = 5;
	int b = 20;

	std::cout << "a = " << a << ", b = " << b << std::endl;
	::swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "MIN = " << ::min(a, b) << std::endl;
	std::cout << "MAX = " << ::max(a, b) << std::endl;

	std::string c = "TIC";
	std::string d = "TAC";

	std::cout << "c = " << c << ", d = " << d << std::endl;
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;

	return 0;
}
