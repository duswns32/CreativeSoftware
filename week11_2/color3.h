#ifndef __COLOR3_H__
#define __COLOR3_H__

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
	Color operator+(const Color& b) {
		Color c;
		c.r_ = r_ + b.r_;
		c.g_ = g_ + b.g_;
		c.b_ = b_ + b.b_;
		return c;
	}
	Color& operator=(const Color& b) {
		r_ = b.r_;
		g_ = b.g_;
		b_ = b.b_;
		return *this;
	}
	Color operator-() {
		Color c(-r_, -g_, -b_);
		return c;
	}
	Color& operator++() {
		r_++;
		g_++;
		b_++;
		return *this;
	}
	Color operator++(int a) {
		Color c(r_, g_, b_);
		r_++;
		g_++;
		b_++;
		return c;
	}
	friend std::ostream& operator<<(std::ostream&, const Color&);
};


#endif // __COLOR3_H__
