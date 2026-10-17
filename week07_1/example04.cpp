#include <iostream>
#include <vector>
#include <list>
#include <algorithm>

int main(void) {
	std::vector<int> iarr = {10, 3, 8, 1, 2};
	std::list<double> darr = {3.5, 31.4, -3.2, 10.15};

	std::cout << "Min: " << *(std::min_element(iarr.begin(), iarr.end())) << std::endl;
	std::cout << "Max: " << *(std::max_element(iarr.begin(), iarr.end())) << std::endl;

	std::cout << "Min: " << *(std::min_element(darr.begin(), darr.end())) << std::endl;
	std::cout << "Max: " << *(std::max_element(darr.begin(), darr.end())) << std::endl;

	return 0;
}
