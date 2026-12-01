#include <iostream>

#include "color4.h"

std::ostream& operator<<(std::ostream& os, const Color& a) {
	os << "r: " << a.r_ << ", g: " << a.g_
		<< ", b: " << a.b_;
	return os;
}

int main(void) {
	Color a, b, c, d, e;

	a = Color(1, 1, 1);
	a.Print();
	a = b = c = d = e;
	a.Print();

	a = Color(1, 1, 1);
	b = Color(2, 2, 2);
	c = Color(3, 3, 3);
	d = Color(4, 4, 4);
	e = a + b + c + d;
	e.Print();

	c = b = a;
	std::cout << (e = a++) << std::endl;
	std::cout << ++++b << std::endl;
	std::cout << ++(e = c++) << std::endl;
	std::cout << e++++++++ << std::endl;
	std::cout << e << std::endl;
	return 0;
}
