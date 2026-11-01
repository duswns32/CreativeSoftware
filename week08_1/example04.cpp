#include <iostream>
#include <cstdlib>
#include <ctime>

#include "hitter4.h"
#include "pitcher4.h"

int main(void) {
	int i;
	Hitter roh("Roh", "Hanhwa", 131, 595, 85, 153, 31);
	Pitcher fedde("Fedde", "NC", 20, 6, 3, 13, 2);

	std::cout << roh.GetName() << std::endl;
	std::cout << fedde.GetName() << std::endl;
	return 0;
}
