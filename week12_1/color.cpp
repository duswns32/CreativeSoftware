#include <iostream>

#include "color.h"

std::ostream& operator<<(std::ostream& os, const Color c) {
	os << "r: " << c.r_ << ", g: " << c.g_
		<< ", b: " << c.b_ << std::endl;
	return os;
}

