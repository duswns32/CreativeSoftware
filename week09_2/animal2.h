#ifndef __ANIMAL2_H__
#define __ANIMAL2_H__

class Animal {
protected:
	std::string type_;
	double weight_;
	std::string color_;
	int month_;
public:
	virtual ~Animal() {}
	double GetWeight() { return weight_; }
	virtual void GetStartled() { 
		std::cout << "Animal::GetStarted()" << std::endl; }
	virtual void MakeSound() {}
};

#endif // __ANIMAL2_H__
