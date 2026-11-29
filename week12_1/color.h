#ifndef __COLOR_H__
#define __COLOR_H__

class Color {
	int r_, g_, b_;
public:
	Color(): r_(0), g_(0), b_(0) {}
	Color(int r, int g, int b): r_(r), g_(g), b_(b) {}
	Color& operator=(int val) {
		r_ = val;
		g_ = val;
		b_ = val;
		return *this;
	}
	Color& operator+=(const Color& c) {
		r_ += c.r_;
		g_ += c.g_;
		b_ += c.b_;
		return *this;
	}
	friend std::ostream& operator<<(std::ostream& os, const Color c);
};

#endif //__COLOR_H__
