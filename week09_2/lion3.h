#ifndef __LION3_H__
#define __LION3_H__

#include "cat_fam.h"

class Lion: public CatFamily {
public:
	Lion() { weight_ = 700; }
	virtual void ToggleClaws() {
		std::cout << "The lion cannot hide his claws.." << std::endl;
	}
	virtual void GetStartled() {
		std::cout << "The lion stares at me!" << std::endl;
	}
	virtual void MakeSound() {
		std::cout << "Roar~" << std::endl;
	}
};

#endif // __LION3_H__
