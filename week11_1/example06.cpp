#include <iostream>
#include <list>

class Sheep {
	std::string name_;
	Sheep* parent_;
	std::list<Sheep*> children_;
	static int newborns;
public:
	Sheep() { parent_ = NULL; }
	Sheep(const Sheep& sheep) {
		std::cout << "Copy constructor from "
			<< sheep.name_ << std::endl;
		name_ = sheep.name_;
		parent_ = sheep.parent_;
	}
	void SetName(std::string name) { name_ = name; }
	void SetParent(Sheep* parent) { parent_ = parent; }
	void Print() {
		std::cout << "name: " << name_
			<< ", parent: " 
			<< (parent_ ? parent_->name_ : "None")
			<< ", children: " << children_.size()
			<< std::endl;
	}
	Sheep* GiveBirth(std::string name) {
		Sheep* newborn = new Sheep;
		newborn->SetName(name);
		newborn->SetParent(this);
		children_.push_back(newborn);
		newborns++;
		return newborn;
	}
	static int CountNewBorns() {
		return newborns;
	}
};

int Sheep::newborns = 0;

int main(void) {
	Sheep parent;
	parent.SetName("Adam");

	Sheep* hanyangi0 = parent.GiveBirth("Hanyangi0");
	Sheep* hanyangi1 = parent.GiveBirth("Hanyangi1");

	Sheep* wilson = hanyangi0->GiveBirth("Wilson");

	parent.Print();

	Sheep dolly = *hanyangi0;
	dolly.SetName("Dolly");

	hanyangi0->Print();
	dolly.Print();

	std::cout << "new borns: " << Sheep::CountNewBorns() << std::endl;

	return 0;
}
