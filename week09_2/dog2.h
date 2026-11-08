#ifndef __DOG2_H__
#define __DOG2_H__

#include <iostream>

#include "animal2.h"

class Dog : public Animal {
public:
	Dog() {
		weight_ = 4.5;
		color_ = "Spotted";
		month_ = 14;
	}
	void MakeSound() {
		std::cout << "Yip!!" << std::endl;
	}
	void GetStartled() {
		std::cout << "The dog stood frozen.." << std::endl;
	}
};

#endif // __DOG2_H__
