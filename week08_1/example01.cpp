#include <iostream>

#include "hitter1.h"
#include "pitcher1.h"

int main(void) {
	Hitter roh("Roh", "Hanhwa", 131, 595, 85, 153, 31);
	Pitcher fedde("Fedde", "NC", 20, 6, 3, 13, 2);
	std::cout << roh.Play() << std::endl;
	std::cout << fedde.Play() << std::endl;
	return 0;
}
