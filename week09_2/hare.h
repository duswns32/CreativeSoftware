#ifndef __HARE_H__
#define __HARE_H__

#include "animal2.h"
#include "liver.h"

class Hare : public Animal {
	Liver* liver_;
public:
	Hare() {
		weight_ = 1.2;
		liver_ = new Liver(0.5);
		std::cout << "Hare()" << std::endl;
	}
	~Hare() {
		delete liver_;
		std::cout << "~Hare()" << std::endl;
	}
	void SecureLiver(Liver** liver) {
		*liver = liver_;
		liver_ = NULL;
	}
};
#endif// __HARE_H__
