#include <iostream>
#include <vector>
#include <list>
#include <algorithm>

int main(void) {
	std::vector<int> iarr = {10, 3, 8, 1, 2};
	std::list<double> darr = {3.5, 31.4, -3.2, 10.15};

	{
		std::vector<int>::iterator it;
		std::sort(iarr.begin(), iarr.end());
		for (it = iarr.begin(); it != iarr.end(); it++) {
			if (it != iarr.begin()) {
				std::cout << ", ";
			}
			std::cout << *it;
		}
		std::cout << std::endl;

		if (std::binary_search(iarr.begin(), iarr.end(), 5)) {
			std::cout << "iarr has 5!!" << std::endl;
		} else {
			std::cout << "iarr does not have 5!!" << std::endl;
		}

		if (std::binary_search(iarr.begin(), iarr.end(), 1)) {
			std::cout << "iarr has 1!!" << std::endl;
		} else {
			std::cout << "iarr does not have 1!!" << std::endl;
		}
	}

	{
		std::list<double>::iterator it;
		darr.sort();
		for (it = darr.begin(); it != darr.end(); it++) {
			if (it != darr.begin()) {
				std::cout << ", ";
			}
			std::cout << *it;
		}
		std::cout << std::endl;

		if (std::binary_search(darr.begin(), darr.end(), 5)) {
			std::cout << "darr has 5!!" << std::endl;
		} else {
			std::cout << "darr does not have 5!!" << std::endl;
		}

		if (std::binary_search(darr.begin(), darr.end(), -3.2)) {
			std::cout << "darr has -3.2!!" << std::endl;
		} else {
			std::cout << "darr does not have -3.2!!" << std::endl;
		}
	}

	return 0;
}
