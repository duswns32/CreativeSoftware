#include <iostream>

#include "cat2.h"
#include "dog2.h"

int main(void) {
	Cat cat;
	Dog dog;
	std::cout << cat.GetWeight() << std::endl;
	cat.MakeSound();
	std::cout << dog.GetWeight() << std::endl;
	dog.MakeSound();
	return 0;
}
