#include <iostream>

class Sheep {
	std::string name_;
	Sheep* parent_;
public:
	Sheep() {}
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
			<< std::endl;
	}
};

int main(void) {
	Sheep parent, hanyangi;
	parent.SetName("Adam");
	hanyangi.SetName("Hanyangi");
	hanyangi.SetParent(&parent);

	//Sheep dolly = hanyangi;
	Sheep dolly(hanyangi);
	dolly.SetName("Dolly");

	parent.Print();
	hanyangi.Print();
	dolly.Print();
	return 0;
}
