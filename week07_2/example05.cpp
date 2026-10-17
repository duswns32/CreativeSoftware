#include <iostream>
#include <map>
#include <vector>

int main(void) {
	std::map<std::string, std::vector<std::string>> related_searches
		 = {
			 {"hanyang", {"hanyang university", "hanyang.ac.kr"}}, 
			 {"univ", {"univ2026", "univ meaning", "unv", "univ2025", "univ2024"}}, 
			 {"computr", {"computer"}}
		 };
	std::map<std::string, std::vector<std::string>>::iterator found;
	std::vector<std::string>::iterator it;

	std::string keyword;
	bool is_running = true;
	while (is_running) {
		std::cin >> keyword;
		if (keyword == "quit") {
			is_running = false;
		} else {
			std::cout << "Showing results for " << keyword << std::endl;
			found = related_searches.find(keyword);
			if (found != related_searches.end()) {
				std::cout << " *Related:";
				for (it = (*found).second.begin(); it != (*found).second.end(); it++) {
					std::cout << " " << *it;
				}
				std::cout << std::endl;
			}
		}
	}
	return 0;
}
