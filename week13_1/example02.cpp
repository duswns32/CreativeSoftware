#include <iostream>

int divide(int x, int y) {
	if (y == 0) {
		std::cout << "Divide by zero exception!!" << std::endl;
		return 0;
	} else {
		return x / y;
	}
}

int main(void) {
	int x, y, z;
	std::cin >> x >> y;

	z = divide(x, y);
	std::cout << z << std::endl;

	return 0;
}
