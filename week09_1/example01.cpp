#include <iostream>

#include "animal1.h"

int main(void) {
	Animal cat("Cat"), dog("Dog");
	Animal elephant("Elephant");
	std::cout << cat.GetWeight() << std::endl;
	cat.MakeSound();
	std::cout << dog.GetWeight() << std::endl;
	dog.MakeSound();
	return 0;
}
