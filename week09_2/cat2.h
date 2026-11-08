#ifndef __CAT2_H__
#define __CAT2_H__

#include <iostream>

#include "animal2.h"

class Cat : public Animal {
public:
	Cat() {
		weight_ = 2;
		color_ = "Stripe";
		month_ = 12;
	}
	void MakeSound() {
		std::cout << "Meow~" << std::endl;
	}
	void GetStartled() {
		std::cout << "The cat jumped out!!" << std::endl;
	}
};

#endif // __CAT2_H__
