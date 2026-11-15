#include <iostream>
#include <vector>
#include <algorithm>

class Animal {
protected:
	int max_speed_;
public:
	Animal(int max_speed): max_speed_(max_speed) {}
	virtual void MakeSound() = 0;
	int GetMaxSpeed() { return max_speed_; }
};

class Bear : public Animal {
public:
	Bear(): Animal(45) {}
	void MakeSound() {
		std::cout << "Roarrrrr" << std::endl;
	}
};

class Cheetah : public Animal {
public:
	Cheetah(): Animal(100) {}
	void MakeSound() {
		std::cout << "Bleat!!!" << std::endl;
	}
};

class Dove : public Animal {
public:
	Dove(): Animal(120) {}
	void MakeSound() {
		std::cout << "GooooGooo!!!" << std::endl;
	}
};

class Elephant: public Animal {
public:
	Elephant(): Animal(40) {}
	void MakeSound() {
		std::cout << "Eeeeeeeee!!!" << std::endl;
	}
};

class Gorani : public Animal { 
public:
	Gorani(): Animal(60) {}
	void MakeSound() {
		std::cout << "Buck!!!" << std::endl;
	}
};

int comp(Animal* a, Animal* b) {
	return a->GetMaxSpeed() > b->GetMaxSpeed();

}

int main() {
	int i;
	std::vector<Animal*> animals = {
		new Bear, new Cheetah, new Dove, new Gorani,
		new Elephant,
	};

	// sort
	std::sort(animals.begin(), animals.end(), comp);

	
	for (i = 0; i < animals.size(); i++) {
		animals[i]->MakeSound();
	}
	return 0;
}
