#include <iostream>

class BankAccount {
	int principal_;
	double rate_;
public:
	BankAccount(int principal, double rate):
		principal_(principal), rate_(rate) {}
	int GetPricipal() const { return principal_; }
	double GetRate() const
public:
	BankAccountSimulator(BankAccount account):
		account_(account) {}
	int Simulate(int month) { 
		int i, total = account_.GetPricipal();
		for (i = 0; i < month; i++) {
			total += (account_.GetPricipal() * account_.GetRate());
		}
		return total; 
	}
};

int main(void) {
	BankAccount account(100000, 0.001);
	BankAccountSimulator sim(account);
	std::cout << sim.Simulate(12) << std::endl;
	return 0;
}
