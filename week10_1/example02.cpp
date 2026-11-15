#include <iostream>

class Animal {
public:
	virtual void MakeSound() {}
	virtual void GetStartled() {}
};

class Cat : public Animal {
public:
	void MakeSound() {
		std::cout << "Meow~" << std::endl;
	}
	void GetStartled() {
		std::cout << "The cat jumped out!" << std::endl;
	}
};

class Dog : public Animal {
public:
	void MakeSound() {
		std::cout << "Bark!!" << std::endl;
	}
	void GetStartled() {
		std::cout << "The dog stood frozen!" << std::endl;
	}
};

class Duck : public Animal {
public:
	void MakeSound() {
		std::cout << "Quack!!" << std::endl;
	}
	void GetStartled() {
		std::cout << "The duck flew away!" << std::endl;
	}
	void Fly() {
		std::cout << "Duck::Fly()" << std::endl;
	}
};

class Hare : public Animal {
	bool hibernated_ = false;
public:
	void MakeSound() {
		std::cout << "...." << std::endl;
	}
	void GetStartled() {
		std::cout << "The hare ran away!" << std::endl;
	}
	void Hibernate() {
		hibernated_ = true;
		std::cout << "The hare got hibernated.." << std::endl;
	}
};

int main(void) {
	int i;
	Animal* animal[4] = { new Cat, new Dog, new Duck, new Hare };
	Cat* cat;
	Dog* dog;
	Duck* duck;
	Hare* hare;

	for (i = 0; i < 4; i++) {
		animal[i]->MakeSound();
		animal[i]->GetStartled();

		duck = dynamic_cast<Duck*>(animal[i]);
		if (duck) {
			duck->Fly();
		}
		hare = dynamic_cast<Hare*>(animal[i]);
		if (hare) {
			hare->Hibernate();
		}
	}
	return 0;
}
