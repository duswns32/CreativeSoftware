#include <iostream>

class Calculator {
public:
	int add(int x, int y) { return x + y; }
};

int add(int x, int y) {
	return x + y;
}

int main(void) {
	Calculator c;
	int (*func)(int, int) = add;
	int (Calculator::*mfunc)(int, int) = &Calculator::add;

	std::cout << c.add(1, 2) << std::endl;
	std::cout << add(1, 2) << std::endl;

	std::cout << func(1, 2) << std::endl;
	std::cout << (c.*mfunc)(1, 2) << std::endl;
	return 0;
}
