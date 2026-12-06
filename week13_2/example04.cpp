#include <iostream>
#include <exception>

#define STEEL 0
#define SILVER 1
#define GOLDEN 2

class NoAxeException : public std::exception {
	std::string message_;
public:
	NoAxeException() {
		message_ = "The axe type is invalid...";
	}
	const char* what() { return message_.c_str(); }
};

class BrokenAxeException : public std::exception {
	std::string message_;
public:
	BrokenAxeException() {
		message_ = "The axe gets broken...";
	}
	const char* what() { return message_.c_str(); }
};

class Axe {
	int type_;
	int durability_;
public:
	Axe(): Axe(STEEL) {}
	Axe(int type): durability_(10), type_(type) {
		if (STEEL > type || type > GOLDEN) {
			throw NoAxeException();
		}
	}
	bool IsBroken() { return durability_ <= 0; }
	void GetDamaged() {
		if (!IsBroken()) {
			durability_--;
		}
	}
	int GetType() {
		return type_;
	}
};

class WoodCutter {
	Axe* axe_ = NULL;
public:
	WoodCutter() {
		try {
			axe_ = new Axe();
		} catch (NoAxeException& e) {
			std::cout << e.what() << std::endl;
		}
	}
	~WoodCutter() { 
		if (axe_) {
			delete axe_;
		}
	}
	int Cut() {
		axe_->GetDamaged();
		if (axe_->IsBroken()) {
			throw BrokenAxeException(); 
		}
		return 10;
	}
	void ReplaceAxe(Axe* axe) {
		if (axe) {
			if (axe_) {
				delete axe_;
			}
			axe_ = axe;
		}
	}
};

class MountainSpirit {
	int new_axe_type_ = 0;;
public:
	Axe* PresentNewAxe() {
		Axe* axe = NULL;
		try {
			axe = new Axe(new_axe_type_++);
		} catch (NoAxeException& e) {
			std::cout << e.what() << std::endl;
		}
		return axe;
	}
};

int main(void) {
	int cnt, logs, total_logs = 0;
	WoodCutter woodCutter;
	MountainSpirit mountainSpirit;

	for (cnt = 0; cnt < 50; cnt++) {
		try {
			logs = woodCutter.Cut();
			total_logs += logs;
		} catch (BrokenAxeException& e) {
			Axe* axe = mountainSpirit.PresentNewAxe();
			woodCutter.ReplaceAxe(axe);
		}
	}

	std::cout << "The woodcutter cut down a total of "
		<< total_logs << " logs." << std::endl;
	return 0;
}
