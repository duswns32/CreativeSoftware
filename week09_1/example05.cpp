#include <iostream>

#include "cat2.h"
#include "dog2.h"

class Elephant: public Animal {
public:
	Elephant() {
		weight_ = 2500;
	}
};

class Duck: public Animal {
public:
	Duck() {
		color_ = "yello";
		weight_ = 0.5;
	}
	void MakeSound() {
		std::cout << "Quack!!" << std::endl;
	}
	void GetStartled() {
		std::cout << "The duck flew away" << std::endl;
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
	Duck duck;
	checkWeight(cat);
	checkWeight(dog);
	checkWeight(ele);
	checkWeight(duck);
	return 0;
}
