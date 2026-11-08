#include <iostream>

#include "cat3.h"
#include "lion3.h"

int main(void) {
	int i;
	CatFamily* cats[2] = { new Cat(), new Lion() };
	for (i = 0; i < 2; i++) {
		cats[i]->ToggleClaws();
		cats[i]->MakeSound();
		cats[i]->GetStartled();
	}
	return 0;
}
