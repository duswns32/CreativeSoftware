#ifndef __BB_PLAYER2_H__
#define __BB_PLAYER2_H__

#include <string>

class BaseballPlayer {
protected:
	std::string name_;
	std::string team_;
	int runs_;
	int hits_;
	int home_runs_;
public:
	BaseballPlayer(std::string name, std::string team, 
			int runs, int hits, int home_runs):
		name_(name), team_(team), runs_(runs), 
		hits_(hits), home_runs_(home_runs) {
	}
	std::string Play() {
		return "None";
	}
	std::string GetName() {
		return name_;
	}
	std::string GetTeam() {
		return team_;
	}
	int GetRuns() {
		return runs_;
	}
	int GetHits() {
		return hits_;
	}
	int GetHomeRuns() {
		return home_runs_;
	}
};
#endif //__BB_PLAYER2_H__
