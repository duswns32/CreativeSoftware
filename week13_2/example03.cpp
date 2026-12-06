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
	int type_;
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
	Axe* axe_ = NULL;
public:
	WoodCutter() {
		axe_ = new Axe();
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
		if (axe_) {
			delete axe_;
		}
		axe_ = axe;
	}
};

class MountainSpirit {
public:
	Axe* PresentNewAxe() {
		Axe* axe = new Axe;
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
