#include <iostream>

int main(void) {
	char txt[32];
	// ref is a referece to txt
	char (&ref)[32] = txt;

	std::cin >> ref;
	std::cout << "txt: " << txt << ", len: " << sizeof(txt) << std::endl;
	std::cout << "txt: " << ref << ", len: " << sizeof(ref) << std::endl;
	return 0;
}
