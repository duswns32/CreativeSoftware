#include <iostream>
#include <exception>

class BrokenAxeException : public std::exception {
	std::string message_;
public:
	BrokenAxeException() {
		message_ = "The axe gets broken...";
	}
	const char* what() { return message_.c_str(); }
};

class Axe {
	int durability_;
public:
	Axe(): durability_(10) {}
	bool IsBroken() { return durability_ <= 0; }
	void GetDamaged() {
		if (!IsBroken()) {
			durability_--;
		}
	}
};

class WoodCutter {
	Axe axe_;
public:
	int Cut() {
		axe_.GetDamaged();
		if (axe_.IsBroken()) {
			throw BrokenAxeException(); 
		}
		return 10;
	}
};

class MountainSpirit {
};

int main(void) {
	int cnt, logs, total_logs = 0;
	WoodCutter woodCutter;
	MountainSpirit mountainSpirit;

	try {
		for (cnt = 0; cnt < 50; cnt++) {
			logs = woodCutter.Cut();
			total_logs += logs;
		}
	} catch (BrokenAxeException& e) {
		std::cout << e.what() << std::endl;
	}

	std::cout << "The woodcutter cut down a total of "
		<< total_logs << " logs." << std::endl;
	return 0;
}
