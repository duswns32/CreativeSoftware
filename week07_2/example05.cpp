#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main(void) {
	map<string, vector<string>> related_searches
		 = {
			 {"hanyang", {"hanyang university", "hanyang.ac.kr"}}, 
			 {"univ", {"univ2026", "univ meaning", "unv", "univ2025", "univ2024"}}, 
			 {"computr", {"computer"}}
		 };
	map<string, vector<string>>::iterator found;
	vector<string>::iterator it;

	string keyword;
	bool is_running = true;
	while (is_running) {
		cin >> keyword;
		if (keyword == "quit") {
			is_running = false;
		} else {
			cout << "Showing results for " << keyword << endl;
			found = related_searches.find(keyword);
			if (found != related_searches.end()) {
				cout << " *Related:";
				for (it = (*found).second.begin(); it != found->second.end(); it++) {
					cout << " " << *it;
				}
				cout << endl;
			}
		}
	}
	return 0;
}
