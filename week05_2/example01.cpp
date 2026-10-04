#include <iostream>
#include "add.h"

int main(void) {
	int x, y;
	std::cin >> x >> y;
	std::cout << add(x, y) << std::endl;
	return 0;
}
