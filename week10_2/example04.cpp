#include <iostream>

class Animal {
	double weight_;
public:
	double GetWeight() { return weight_; }
	virtual void MakeSound() = 0;
};

class Flyable {
public:
	virtual void Fly() = 0;
};

class Hibernatable {
public:
	virtual void Hibernate() = 0;
};

class Cat : public Animal {
public:
	void MakeSound() {
		std::cout << "Meow~" << std::endl;
	}
};

class Dog : public Animal {
public:
	void MakeSound() {
		std::cout << "Yip!!Yip!!" << std::endl;
	}
};

class Duck : public Animal, public Flyable, public Hibernatable {
public:
	void MakeSound() {
		std::cout << "Quack!!" << std::endl;
	}
	void Fly() {
		std::cout << "The duck flew away!!" << std::endl;
	}
	void Hibernate() {
		std::cout << "The duck gets hibernated..." << std::endl;
	}
};

class Bear : public Animal, public Hibernatable {
public:
	void MakeSound() {
		std::cout << "Roar!!" << std::endl;
	}
	void Hibernate() {
		std::cout << "The bear gets hibernated..." << std::endl;
	}
};

class Dove : public Animal, public Flyable {
public:
	void MakeSound() {
		std::cout << "GooooGooooGoooo!!" << std::endl;
	}
	void Fly() {
		std::cout << "The dove flew away!!" << std::endl;
	}
};

class Bedbug : public Animal, public Hibernatable {
public:
	void MakeSound() {
		std::cout << "Clicking!!" << std::endl;
	}
	void Hibernate() {
		std::cout << "The bedbug gets hibernated..." << std::endl;
	}
};

int main(void) {
	int i;
	Animal* animals[] = {
		new Cat, new Dog, new Dove, new Bear, new Duck, new Bedbug,
	};
	Flyable* f;
	Hibernatable* h;

	for (i = 0; i < 6; i++) {
		animals[i]->MakeSound();
	}
	
	for (i = 0; i < 6; i++) {
		f = dynamic_cast<Flyable*>(animals[i]);
		if (f) {
			f->Fly();
		}
	}

	for (i = 0; i < 6; i++) {
		h = dynamic_cast<Hibernatable*>(animals[i]);
		if (h) {
			h->Hibernate();
		}
	}

	return 0;
}
