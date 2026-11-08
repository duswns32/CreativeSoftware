#include <iostream>

#include "animal2.h"
#include "cat2.h"
#include "dog2.h"

int main(void) {
	Cat c;
	Dog d;
	Animal& cat = c;
	Animal& dog = d;
	std::cout << cat.GetWeight() << std::endl;
	std::cout << dog.GetWeight() << std::endl;
	cat.GetStartled();
	dog.GetStartled();
	return 0;
}
