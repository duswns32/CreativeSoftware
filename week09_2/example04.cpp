#include <iostream>

#include "hare.h"
#include "lion3.h"

void hunt(Animal** animals, int len) {
	int i;
	for (i = 0; i < len; i++) {
		std::cout << "Got'em! This was " 
			<< animals[i]->GetWeight() 
			<< " kg." << std::endl;
		delete animals[i];
	}
}

int main(void) {
	Hare* clever_hare = new Hare;
	Liver* liver;
	clever_hare->SecureLiver(&liver);
	Animal* animals[3] = { new Hare, clever_hare, new Lion};
	hunt(animals, 3);
	return 0;
}
