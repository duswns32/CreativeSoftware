#include <iostream>

#include "color1.h"

int main(void) {
	Color a(1, 1, 1), b(2, 2, 2), c;

	c.Print();
	a.operator+(b);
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
