#ifndef __AMINAL1_H__
#define __AMINAL1_H__

#include <string>
#include <iostream>

class Animal {
	std::string type_;
	double weight_;
	std::string color_;
	int month_;
public:
	Animal(std::string type): type_(type) {
		if (type_ == "Cat") {
			weight_ = 2;
			color_ = "Stripe";
			month_ = 12;
		} else if (type_ == "Dog") {
			weight_ = 4.5;
			color_ = "Spotted";
			month_ = 14;
		} else if (type_ == "Elephant") {
			weight_ = 25000;
			color_ = "Grey";
			month_ = 20;
		}
	}
	void MakeSound() {
		if (type_ == "Cat") {
			std::cout << "Meow~" << std::endl;
		} else if (type_ == "Dog") {
			std::cout << "Yip!!" << std::endl;
		} else if (type_ == "Elephant") {
			std::cout << "sdkjglsgdj" << std::endl;
		}
	}
	void GetStartled() {
		if (type_ == "Cat") {
			std::cout << "The cat jumped out!!" << std::endl;
		} else if (type_ == "Dog") {
			std::cout << "The dog stood frozen.." << std::endl;
		} else if (type_ == "Elephant") {
			std::cout << "sdlkagjksldgj" << std::endl;
		}
	}
	std::string GetType() { return type_; }
	double GetWeight() { return weight_; }
	std::string GetColor() { return color_; }
	int GetMonth() { return month_; }
};

#endif// __AMINAL1_H__
