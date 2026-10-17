#include <iostream>
#include <string>
#include <cstring>

int main(void) {
	//std::string msg;
	char msg[8];
	std::cout << "ITE1015 Chatbot" << std::endl;
	std::cout << "To quit the messenger, "
		"type \"bye\"!!" << std::endl;
	while (true) {
		std::cout << "You> ";
		std::cin.getline(msg, 255);
		//if (msg == "bye") {
		if (!strcmp(msg, "bye")) {
			break;
		}
		std::cout << "Bot> " << msg << std::endl;
	}; 
	return 0;
}
