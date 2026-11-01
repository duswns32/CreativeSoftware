#ifndef __HITTER1_H__
#define __HITTER1_H__

class Hitter {
	std::string name_;
	std::string team_;
	int games_;
	int at_bats_;
	int runs_;
	int hits_;
	int home_runs_;
public:
	Hitter(std::string name, std::string team, int games,
			int at_bats, int runs, int hits, int home_runs):
		name_(name), team_(team), games_(games), 
		at_bats_(at_bats), runs_(runs), hits_(hits), 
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
	int GetGames() {
		return games_;
	}
	int GetAtBats() {
		return at_bats_;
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
#endif // __HITTER1_H__
