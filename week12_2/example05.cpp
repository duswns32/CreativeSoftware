#include <iostream>

template<typename T>
class Account {
protected:
	T principal_;
	double rate_;
	T balance_;
public:
	Account(T principal, double rate) 
		: principal_(principal), rate_(rate)
			, balance_(principal_) {
		}
	virtual void AddInterest() = 0;
	T GetBalance() {
		return balance_;
	}
};

template<typename T>
class SimpleInterestAccount : public Account<T> {
public:
	SimpleInterestAccount(T principal, double rate) 
		: Account<T>(principal, rate) {}
	void AddInterest() {
		this->balance_ = this->balance_ + this->principal_ * this->rate_;
		//balance_ = balance_ + principal_ * rate_;
	}
};

template<typename T>
class CompoundInterestAccount : public Account<T> {
public:
	CompoundInterestAccount(T principal, double rate) 
		: Account<T>(principal, rate) {}
	void AddInterest() {
		this->balance_ = this->balance_ + this->balance_ * this->rate_;
		//balance_ = balance_ + balance_ * rate_;
	}
};

int main(void) {
	SimpleInterestAccount<int> krw_account(10000, 0.04);
	std::cout << krw_account.GetBalance() << std::endl;
	krw_account.AddInterest();
	std::cout << krw_account.GetBalance() << std::endl;
	krw_account.AddInterest();
	std::cout << krw_account.GetBalance() << std::endl;

	CompoundInterestAccount<double> usd_account(99.50, 0.04);
	std::cout << usd_account.GetBalance() << std::endl;
	usd_account.AddInterest();
	std::cout << usd_account.GetBalance() << std::endl;
	usd_account.AddInterest();
	std::cout << usd_account.GetBalance() << std::endl;
	return 0;
}
