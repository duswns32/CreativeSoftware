#include <iostream>

void swap_by_pointers(int* pa, int* pb) {
	int tmp = *pa;
	*pa = *pb;
	*pb = tmp;
}

void swap_by_references(int& ra, int& rb) {
	int tmp = ra;
	ra = rb;
	rb = tmp;
}

int main(void) {
	int a, b;

	a = 10, b = 20;
	swap_by_pointers(&a, &b);
	std::cout << "a: " << a << ", b: " << b << std::endl;

	a = 10, b = 20;
	swap_by_references(a, b);
	std::cout << "a: " << a << ", b: " << b << std::endl;

	return 0;
}
