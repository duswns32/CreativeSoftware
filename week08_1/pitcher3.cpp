#include "pitcher3.h"

#include <cstdlib>

std::string Pitcher::Play() {
	switch (rand() % 3) {
		case 0:
			return "run";
		case 1:
			return "hit";
		default:
			return BaseballPlayer::Play();
	}
}
