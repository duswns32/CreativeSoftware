#include <iostream>

class Account {
protected:
	int principal_;
	double rate_;
	int balance_;
public:
	Account(int principal, double rate) 
		: principal_(principal), rate_(rate)
			, balance_(principal_) {
		}
	virtual void AddInterest() = 0;
	int GetBalance() {
		return balance_;
	}
};

class SimpleInterestAccount : public Account {
public:
	SimpleInterestAccount(int principal, double rate) 
		: Account(principal, rate) {}
	void AddInterest() {
		balance_ = balance_ + principal_ * rate_;
	}
};

class CompoundInterestAccount : public Account {
public:
	CompoundInterestAccount(int principal, double rate) 
		: Account(principal, rate) {}
	void AddInterest() {
		balance_ = balance_ + balance_ * rate_;
	}
};

int main(void) {
	SimpleInterestAccount account(10000, 0.04);
	std::cout << account.GetBalance() << std::endl;
	account.AddInterest();
	std::cout << account.GetBalance() << std::endl;
	account.AddInterest();
	std::cout << account.GetBalance() << std::endl;

	CompoundInterestAccount account1(10000, 0.04);
	std::cout << account1.GetBalance() << std::endl;
	account1.AddInterest();
	std::cout << account1.GetBalance() << std::endl;
	account1.AddInterest();
	std::cout << account1.GetBalance() << std::endl;
	return 0;
}
