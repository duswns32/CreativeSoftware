#include <iostream>

struct VTable {
	void (*func)(void);
};

void CatMakeSound() {
	std::cout << "Cat::MakeSound()" << std::endl;
}

void DogMakeSound() {
	std::cout << "Dog::MakeSound()" << std::endl;
}

struct VTable vtable_for_animal = { NULL };
struct VTable vtable_for_cat = {CatMakeSound};
struct VTable vtable_for_dog = {DogMakeSound};

class Animal {
protected:
	struct VTable* vptr;
public:
	Animal() {
		vptr = &vtable_for_animal;
	}
	void MakeSound() {
		vptr->func();
	}
};

class Cat : public Animal {
public:
	Cat() {
		vptr = &vtable_for_cat;
	}
};

class Dog : public Animal {
public:
	Dog() {
		vptr = &vtable_for_dog;
	}
};

int main(void) {
	int i;
	Animal* animals[2] = { new Cat, new Dog };

	for (i = 0; i < 2; i++) {
		animals[i]->MakeSound();
	}
	return 0;
}
