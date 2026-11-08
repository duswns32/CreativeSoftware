#ifndef __ANIMAL2_H__
#define __ANIMAL2_H__

class Animal {
protected:
	std::string type_;
	double weight_;
	std::string color_;
	int month_;
public:
	double GetWeight() { return weight_; }
};

#endif // __ANIMAL2_H__
