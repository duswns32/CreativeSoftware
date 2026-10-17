#include <iostream>

template <typename T>
void print(T* arr, int len) {
	int i;
	for (i = 0; i < len; i++) {
		if (i > 0) {
			std::cout << ", ";
		}
		std::cout << arr[i];
	}
	std::cout << std::endl;
}

int main(void) {
	int iarr[] = {10, 3, 8, 1, 2};
	double darr[] = {3.5, 31.4, -3.2, 10.15};
	std::string names[] = {"Alice", "Bob", 
		"Charlie", "David", "Ethan"};

	print<int>(iarr, 5);
	print<double>(darr, 4);
	print<std::string>(names, 3);

	return 0;
}
