#include <iostream>
#include "point.h"
#include "point_sum.h"

void print_center_of_points(Point* p, int len) {
	Point out;
	point_sum(p, len, out);
	std::cout << "x: " << (out.x / len)
		<< ", y: " << (out.y / len) << std::endl;
}
