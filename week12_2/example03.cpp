#include <iostream>

#include "my_con2.h"

class Flyable {
public:
	virtual void Fly() = 0;
};

class Duck : public Flyable {
public:
	void Fly() {
		std::cout << "The duck flew away!" << std::endl;
	}
};

class Goose : public Flyable {
public:
	void Fly() {
		std::cout << "The goose flew away!" << std::endl;
	}
};

int main(void) {
	int i;
	MyContainer<Flyable*> birds(2);

	birds[0] = new Duck;
	birds[1] = new Goose;

	for (i = 0; i < birds.size(); i++) {
		birds[i]->Fly();
	}

	return 0;
}
