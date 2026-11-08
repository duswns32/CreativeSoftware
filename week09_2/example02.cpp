#include <iostream>

#include "animal2.h"
#include "cat2.h"
#include "dog2.h"

void checkWeight(Animal& animal) {
	std::cout << animal.GetWeight() << std::endl;
}

void startle(Animal& animal) {
	animal.GetStartled();
}

int main(void) {
	Cat c;
	Dog d;
	Animal& cat = c;
	Animal& dog = d;
	std::cout << cat.GetWeight() << std::endl;
	std::cout << dog.GetWeight() << std::endl;
	cat.GetStartled();
	dog.GetStartled();

	checkWeight(c);
	checkWeight(d);
	startle(c);
	startle(d);
	return 0;
}
