#include <iostream>
#include <cstdlib>
#include <ctime>

#include "hitter3.h"
#include "pitcher3.h"

int main(void) {
	int i;
	Hitter roh("Roh", "Hanhwa", 131, 595, 85, 153, 31);
	Pitcher fedde("Fedde", "NC", 20, 6, 3, 13, 2);
	srand(time(NULL));

	for (i = 0; i < 10; i++) {
		std::cout << roh.Play() << std::endl;
	}
	for (i = 0; i < 10; i++) {
		std::cout << fedde.Play() << std::endl;
	}
	return 0;
}
