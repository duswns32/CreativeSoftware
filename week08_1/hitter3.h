#ifndef __HITTER2_H__
#define __HITTER2_H__

#include <cstdlib>
#include <ctime>

#include "bb_player2.h"

class Hitter : public BaseballPlayer {
	int games_;
	int at_bats_;
public:
	Hitter(std::string name, std::string team, int games,
			int at_bats, int runs, int hits, int home_runs):
		BaseballPlayer(name, team, runs, hits, home_runs),
		games_(games), at_bats_(at_bats) {
	}
	std::string Play();
	int GetGames() {
		return games_;
	}
	int GetAtBats() {
		return at_bats_;
	}
};
#endif // __HITTER2_H__
