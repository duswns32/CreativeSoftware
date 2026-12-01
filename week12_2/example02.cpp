#include <iostream>

#include "my_con2.h"

int main(void) {
	int i;
	MyContainer<int> i_arr(4);
	MyContainer<double> d_arr(3);

	for (i = 0; i < i_arr.size(); i++) {
		i_arr[i] = i;
	}

	for (i = 0; i < i_arr.size(); i++) {
		std::cout << "array[" << i << "]: " 
			<< i_arr[i] << std::endl;
	}

	for (i = 0; i < d_arr.size(); i++) {
		d_arr[i] = i + 0.5;
	}

	for (i = 0; i < d_arr.size(); i++) {
		std::cout << "array[" << i << "]: " 
			<< d_arr[i] << std::endl;
	}

	return 0;
}
