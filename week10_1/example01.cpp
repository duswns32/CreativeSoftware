#include <iostream>

class Animal {
protected:
	std::string color_;
public:
	virtual void MakeSound() {}
	virtual void GetStartled() {}
};

class Cat : public Animal {
public:
	Cat() { color_ = "striped"; }
	void MakeSound() {
		std::cout << "Meow~" << std::endl;
	}
	void GetStartled() {
		std::cout << "The cat jumped out!" << std::endl;
	}
};

class Dog : public Animal {
public:
	Dog() { color_ = "spotted"; }
	void MakeSound() {
		std::cout << "Bark!!" << std::endl;
	}
	void GetStartled() {
		std::cout << "The dog stood frozen!" << std::endl;
	}
};

class Duck : public Animal {
public:
	Duck() { color_ = "yellow"; }
	void MakeSound() {
		std::cout << "Quack!!" << std::endl;
	}
	void GetStartled() {
		std::cout << "The duck flew away!" << std::endl;
	}
	void Fly() {
		std::cout << "Duc::Fly()" << std::endl;
	}
};

class Hare : public Animal {
	bool hibernated_;
public:
	Hare(): hibernated_(false) { color_ = "grey"; }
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
	Cat* cat;
	Dog* dog;
	Hare* hare;
	Duck ducks[2] = {Duck(), Duck()};
	Animal* animal = &ducks[0];

	animal->MakeSound();
	animal->GetStartled();
	//animal->Fly();

	cat = static_cast<Cat*>(animal);
	cat->MakeSound();
	cat->GetStartled();

	dog = static_cast<Dog*>(animal);
	dog->MakeSound();
	dog->GetStartled();

	hare = static_cast<Hare*>(animal);
	hare->MakeSound();
	hare->GetStartled();
	hare->Hibernate();

#if 0
	// This will result in a segmentation fault
	ducks[1].MakeSound();
	ducks[1].GetStartled();
#endif
	return 0;
}
