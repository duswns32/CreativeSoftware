#ifndef __CAT3_H__
#define __CAT3_H__

#include "cat_fam.h"

class Cat: public CatFamily {
public:
	virtual void ToggleClaws() {
		hidden_claws_ = !hidden_claws_;
		if (hidden_claws_) {
			std::cout << "The cat hides her claws..." << std::endl;
		} else {
			std::cout << "The cat shows her claws..." << std::endl;
		}
	}
	virtual void GetStartled() {
		std::cout << "The cat jumped out!" << std::endl;
	}
	virtual void MakeSound() {
		std::cout << "Meow~" << std::endl;
	}
};

#endif// __CAT3_H__
