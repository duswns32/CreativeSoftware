#ifndef __COLOR2_H__
#define __COLOR2_H__

#include <iostream>

class Color {
	int r_;
	int g_;
	int b_;
public:
	Color(): r_(0), g_(0), b_(0) {}
	Color(int r, int g, int b): r_(r), g_(g), b_(b) {}
	void Print() {
		std::cout << "r: " << r_ << ", g: " << g_
			<< ", b: " << b_ <<std::endl;
	}
	Color& operator=(const Color& b) {
		r_ = b.r_;
		g_ = b.g_;
		b_ = b.b_;
		return *this;
	}
	friend Color operator+(const Color&, const Color&);
	friend Color operator-(const Color&);
	friend Color& operator++(Color&);
	friend Color operator++(Color&, int);
};

Color operator+(const Color& a, const Color& b) {
	Color c;
	c.r_ = a.r_ + b.r_;
	c.g_ = a.g_ + b.g_;
	c.b_ = a.b_ + b.b_;
	return c;
}

Color operator-(const Color& a) {
	Color c(-a.r_, -a.g_, -a.b_);
	return c;
}

Color& operator++(Color& a) {
	a.r_++;
	a.g_++;
	a.b_++;
	return a;
}

Color operator++(Color& a, int b) {
	Color c(a.r_, a.g_, a.b_);
	a.r_++;
	a.g_++;
	a.b_++;
	return c;
}
#endif // __COLOR2_H__
