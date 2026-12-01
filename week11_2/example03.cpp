#include <iostream>

#include "color3.h"

std::ostream& operator<<(std::ostream& os, const Color& a) {
	os << "r: " << a.r_ << ", g: " << a.g_
		<< ", b: " << a.b_;
	return os;
}

int main(void) {
	Color a(1, 1, 1), b(2, 2, 2), c;

	c.Print();
	a.operator+(b);
	a + b;
	c = a + b;
	std::cout << c << std::endl;

	std::cout << (-c) << std::endl;
	std::cout << (++c) << std::endl;
	std::cout << c << std::endl;
	std::cout << (c++) << std::endl;
	std::cout << c << std::endl;
	return 0;
}
