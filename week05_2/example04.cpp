#include <iostream>
#include <cstring>

int main(int argc, char** argv) {
	int i;
#if 0
	std::cout << "argc: " << argc << std::endl;
	for (i = 0; i < argc; i++) {
		std::cout << argv[i] << std::endl;
	}
	for (i = 0; i < strlen(argv[1]); i++) {
		std::cout << argv[1][i];
	}
	std::cout << std::endl;
#endif


	for (i = 0; i < atoi(argv[2]); i++) {
		std::cout << argv[1][i];
	}
	for (; i < atoi(argv[3]); i++) {
		std::cout << "*";
	}
	for (; i < strlen(argv[1]); i++) {
		std::cout << argv[1][i];
	}
	std::cout << std::endl;
	return 0;
}
