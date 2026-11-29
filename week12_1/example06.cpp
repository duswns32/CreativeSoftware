#include <iostream>

#include "array_sum2.h"

template<typename T, int size>
T array_sum(T* arr) {
	int i;
	T sum;
	for (i = 0, sum = 0; i < size; i++) {
		sum += arr[i];
	}
	return sum;
}

int main(void) {
	int i = 3, arr[] = {1, 2, 3, 4, 5};
	std::cout << array_sum<int>(arr, 1) << std::endl;
	std::cout << array_sum<int>(arr, 2) << std::endl;
	std::cout << array_sum<int>(arr, 3) << std::endl;
	std::cout << array_sum<int>(arr, 4) << std::endl;
	std::cout << array_sum<int>(arr, 5) << std::endl;

	std::cout << array_sum<int, 1>(arr) << std::endl;
	std::cout << array_sum<int, 2>(arr) << std::endl;
	std::cout << array_sum<int, 3>(arr) << std::endl;
	std::cout << array_sum<int, 4>(arr) << std::endl;
	std::cout << array_sum<int, 5>(arr) << std::endl;

	std::cout << reinterpret_cast<void*>(array_sum<int>) << std::endl;
	std::cout << reinterpret_cast<void*>(array_sum<int, 1>) << std::endl;
	std::cout << reinterpret_cast<void*>(array_sum<int, 2>) << std::endl;
	std::cout << reinterpret_cast<void*>(array_sum<int, 3>) << std::endl;
	std::cout << reinterpret_cast<void*>(array_sum<int, 4>) << std::endl;
	std::cout << reinterpret_cast<void*>(array_sum<int, 5>) << std::endl;
	return 0;
}
