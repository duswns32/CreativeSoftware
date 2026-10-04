#include <iostream>

int add(int x, int y) {
	std::cout << "calling add(" << x << ", " << y
		<< ")" << std::endl;
	return x + y;
}
