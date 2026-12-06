#include <iostream>

int divide(int x, int y) {
	if (y == 0) {
		//std::cout << "Divide by zero exception!!" << std::endl;
		throw "Divide by zero exception!!";
	} else {
		return x / y;
	}
}

int main(void) {
	int x, y, z;
	std::cin >> x >> y;

	try {
		z = divide(x, y);
		std::cout << z << std::endl;
	} catch (const char* e) {
		std::cout << e << std::endl;
	}

	return 0;
}
