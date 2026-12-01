#include <iostream>

template<typename T>
class A {
protected:
	T member_;
public:
	void GetMember() {
		std::cout << member_ << std::endl;
	}
};

template<typename T>
class B : public A<T> {
	T execlusive_;
public:
	B(int b) {
		execlusive_ = 0;
		//A<T>::member_ = b;
		this->member_ = b;
	}
};

template<typename T>
class C : public A<int> {
	T execlusive_;
public:
	C(int c) {
		execlusive_ = 0;
		A<int>::member_ = c;
	}
};

int main(void) {
	C<int> b1(1);
	C<int> b2(2);
	b1.GetMember();
	b2.GetMember();
	return 0;
}
