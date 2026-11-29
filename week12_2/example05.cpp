#include <iostream>
using namespace std;

template<typename T>
class Account {
protected:
    T principal_amount_;
    double rate_;
    T balance_;

public:
    Account(T amount, double rate) {
        principal_amount_ = amount;
        rate_ = rate;
        balance_ = amount;
    }

    virtual void AddInterest() = 0;

    T GetBalance() {
        return balance_;
    }

    virtual ~Account() {}
};

template<typename T>
class SimpleInterestAccount : public Account<T> {
public:
    SimpleInterestAccount(T amount, double rate)
        : Account<T>(amount, rate) {}

    void AddInterest() override {
        this->balance_ +=
            this->principal_amount_ * this->rate_;
    }
};

template<typename T>
class CompoundInterestAccount : public Account<T> {
public:
    CompoundInterestAccount(T amount, double rate)
        : Account<T>(amount, rate) {}

    void AddInterest() override {
        this->balance_ += this->balance_ * this->rate_;
    }
};

int main(void) {
    int i;

    SimpleInterestAccount<int> krw_account(10000, 0.1);

    for (i = 0; i < 3; i++) {
        krw_account.AddInterest();
        cout << krw_account.GetBalance() << endl;
    }

    CompoundInterestAccount<double> usd_account(99.50, 0.1);

    for (i = 0; i < 3; i++) {
        usd_account.AddInterest();
        cout << usd_account.GetBalance() << endl;
    }

    return 0;
}