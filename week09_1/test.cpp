#include <iostream>

class Parent {
public:
	virtual void do_something() { std::cout << "Parent::do_something()" << std::endl; }
};

class A {// : public Parent {
public:
	void do_something() { std::cout << "A::do_something()" << std::endl; }
};

class B { //: public Parent {
public:
	void do_something() { std::cout << "B::do_something()" << std::endl; }
};

void test(A& parent) {
	parent.do_something();
}

void test(B& parent) {
	parent.do_something();
}

int main(void) {
	A a;
	B b;
	test(a);
	test(b);
	return 0;
}
