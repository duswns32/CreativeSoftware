#ifndef __PITCHER1_H__
#define __PITCHER1_H__

class Pitcher {
	std::string name_;
	std::string team_;
	int wins_;
	int loses_;
	int runs_;
	int hits_;
	int home_runs_;
public:
	Pitcher(std::string name, std::string team, int wins,
			int loses, int runs, int hits, int home_runs):
		name_(name), team_(team), wins_(wins), 
		loses_(loses), runs_(runs), hits_(hits), 
		home_runs_(home_runs) {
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
	int GetWins() {
		return wins_;
	}
	int GetLoses() {
		return loses_;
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
#endif // __PITCHER1_H__
