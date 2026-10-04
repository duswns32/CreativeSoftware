#include <iostream>
#include <fstream>

int main(int argc, char** argv) {
	std::fstream fin;
	std::string line;
	if (argc < 2) {
		std::cout << "Usage: ./example05 ${filename}" << std::endl;
	} else {
		fin.open(argv[1]);
		while (getline(fin, line)) {
			std::cout << line << std::endl;
		}
		fin.close();
	}

	return 0;
}
