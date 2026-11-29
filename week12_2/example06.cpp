#include <iostream>
using namespace std;

template<typename T>
class Parent {
protected:
    T member_;
};

template<typename T>
class Child : public Parent<T> {
private:
    T exclusive_;

public:
    Child() {
        // member_ = 0;  // Compile Error

        this->member_ = 0;
        Parent<T>::member_ = 0;

        exclusive_ = 0;
    }

    void Print() {
        cout << this->member_ << endl;
        cout << exclusive_ << endl;
    }
};

int main(void) {
    Child<int> child;
    child.Print();

    return 0;
}