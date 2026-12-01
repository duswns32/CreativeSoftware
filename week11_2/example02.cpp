#include <iostream>

#include "color2.h"

int main(void) {
	Color a(1, 1, 1), b(2, 2, 2), c;

	c.Print();
	//a.operator+(b);
	operator+(a, b);
	a + b;
	c = a + b;
	c.Print();

	(-c).Print();
	(++c).Print();
	c.Print();
	(c++).Print();
	c.Print();
	return 0;
}
