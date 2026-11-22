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

void inspection0(Sheep sheep) {
	sheep.Print();
}

void inspection1(Sheep& sheep) {
	sheep.Print();
}

void inspection2(Sheep* sheep) {
	sheep->Print();
}

int main(void) {
	Sheep parent, hanyangi;
	parent.SetName("Adam");
	hanyangi.SetName("Hanyangi");
	hanyangi.SetParent(&parent);

	//inspection0(hanyangi);
	inspection1(hanyangi);
	inspection2(&hanyangi);
	return 0;
}
