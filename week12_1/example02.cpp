#include <iostream>

#include "array_sum2.h"

int main(void) {
	int i_arr[] = {1, 2, 3, 4, 5};
	double d_arr[] = {0.5, 2.1, 3.2, 8.7};
	std::cout << array_sum<int>(i_arr, 5) << std::endl;
	std::cout << array_sum<double>(d_arr, 5) << std::endl;
	std::cout << reinterpret_cast<void*>(array_sum<int>) << std::endl;
	std::cout << reinterpret_cast<void*>(array_sum<double>) << std::endl;
	return 0;
}
