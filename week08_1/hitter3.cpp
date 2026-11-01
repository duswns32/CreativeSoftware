#include "hitter3.h"

#include <cstdlib>

std::string Hitter::Play() {
	switch (rand() % 3) {
		case 0:
			return "homerun";
		case 1:
			return "hit";
		default:
			return BaseballPlayer::Play();
	}
}
