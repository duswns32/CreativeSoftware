#include <iostream>

#include "array_sum2.h"
#include "color.h"

int main(void) {
	Color colors[] = {Color(1, 2, 3), 
		Color(4, 5, 6), Color(3, 3, 3)};

	std::cout << array_sum(colors, 3) << std::endl;
	return 0;
}
