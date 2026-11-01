#ifndef __PITCHER2_H__
#define __PITCHER2_H__

#include <cstdlib>
#include <ctime>

#include "bb_player2.h"

class Pitcher : public BaseballPlayer {
	int wins_;
	int loses_;
public:
	Pitcher(std::string name, std::string team, int wins,
			int loses, int runs, int hits, int home_runs):
		BaseballPlayer(name, team, runs, hits, home_runs),
		wins_(wins), loses_(loses) {
	}
	std::string Play();
	int GetWins() {
		return wins_;
	}
	int GetLoses() {
		return loses_;
	}
};
#endif // __PITCHER2_H__
