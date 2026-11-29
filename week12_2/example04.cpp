#include <iostream>
using namespace std;

class Account {
protected:
    int principal_amount_;
    double rate_;
    int balance_;

public:
    Account(int amount, double rate) {
        principal_amount_ = amount;
        rate_ = rate;
        balance_ = amount;
    }

    virtual void AddInterest() = 0;

    int GetBalance() {
        return balance_;
    }

    virtual ~Account() {}
};

class SimpleInterestAccount : public Account {
public:
    SimpleInterestAccount(int amount, double rate)
        : Account(amount, rate) {}

    void AddInterest() override {
        balance_ += principal_amount_ * rate_;
    }
};

class CompoundInterestAccount : public Account {
public:
    CompoundInterestAccount(int amount, double rate)
        : Account(amount, rate) {}

    void AddInterest() override {
        balance_ += balance_ * rate_;
    }
};

int main(void) {
    int i;

    SimpleInterestAccount account0(10000, 0.1);

    for (i = 0; i < 3; i++) {
        account0.AddInterest();
        cout << account0.GetBalance() << endl;
    }

    CompoundInterestAccount account1(10000, 0.1);

    for (i = 0; i < 3; i++) {
        account1.AddInterest();
        cout << account1.GetBalance() << endl;
    }

    return 0;
}