#include <iostream>

//#include "animal.h"

class Cat {
public:
	double GetWeight() { return 2; }
};

class Dog {
public:
	double GetWeight() { return 4.5; }
};

class Elephant {
public:
	double GetWeight() { return 2500; }
};

void checkWeight(Cat& cat) {
	std::cout << "It weighs " << cat.GetWeight() 
		<< " kg." << std::endl;
}

void checkWeight(Dog& dog) {
	std::cout << "It weighs " << dog.GetWeight() 
		<< " kg." << std::endl;
}

void checkWeight(Elephant& elephant) {
	std::cout << "It weighs " << elephant.GetWeight() 
		<< " kg." << std::endl;
}

int main(void) {
	Cat cat;
	Dog dog;
	Elephant elephant;
	checkWeight(cat);
	checkWeight(dog);
	checkWeight(elephant);
	return 0;
}
