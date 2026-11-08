#include <iostream>

#include "cat2.h"
#include "dog2.h"

class Elephant: public Animal {
public:
	Elephant() {
		weight_ = 2500;
	}
};

void checkWeight(Animal& a) {
	std::cout << "It weighs " << a.GetWeight() 
		<< " kg." << std::endl;
}

int main(void) {
	Cat cat;
	Dog dog;
	Elephant ele;
	checkWeight(cat);
	checkWeight(dog);
	checkWeight(ele);
	return 0;
}
