#include <iostream>
#include <list>
#include <list>
#include <algorithm>

int comp(const int& a, const int& b) {
	return a > b;
}

int main(void) {
	std::list<int> iarr = {10, 3, 8, 1, 2};     
	std::list<int>::iterator it;

	for (it = iarr.begin(); it != iarr.end(); it++) {
		if (it != iarr.begin()) {
			std::cout << ", ";
		}
		std::cout << *it;
	}
	std::cout << std::endl;

	//std::sort(iarr.begin(), iarr.end());
	iarr.sort();

	for (it = iarr.begin(); it != iarr.end(); it++) {
		if (it != iarr.begin()) {
			std::cout << ", ";
		}
		std::cout << *it;
	}
	std::cout << std::endl;

	//std::sort(iarr.begin(), iarr.end(), comp);
	iarr.sort(comp);  // comp함수가 true가 되게끔 정렬.

	for (it = iarr.begin(); it != iarr.end(); it++) {
		if (it != iarr.begin()) {
			std::cout << ", ";
		}
		std::cout << *it;
	}
	std::cout << std::endl;
	return 0;
}
