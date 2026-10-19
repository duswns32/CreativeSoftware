#include <iostream>

struct point {
	int x;
	int y;
};

void calculate_center_of_points(struct point* ptr, int len, 
		struct point& output) {
	int i;
	output.x = 0;
	output.y = 0;
	for (i = 0; i < len; i++) {
		output.x += ptr[i].x;
		output.y += ptr[i].y;
	}
	output.x = output.x / len;
	output.y = output.y / len;
}

int main(void) {
	struct point points[4] = {{8, 3}, {7, 5}, {5, 1}, {4, 9}};
	struct point sum;
	int len = sizeof(points) / sizeof(points[0]);
	calculate_center_of_points(points, len, sum);
	std::cout << "center of points x: " << sum.x 
		<< ", y: " << sum.y << std::endl;
	return 0;
}
