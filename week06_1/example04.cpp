#include <iostream>
#include "MyTV.h"
using namespace std;

int main(void) {
	MyTV tv;
	char cmd;
	bool is_running = true;

	while (is_running) {
		tv.Display();
		cout << "Wait for your command: ";
		cin >> cmd;
		switch (cmd) {
			case 'd':
				tv.ChannelDown();
				break;
			case 'u':
				tv.ChannelUp();
				break;
			case 'i':
				tv.PowerIn();
				break;
			case 'o':
				tv.PowerOut();
				break;
			case 'q':
				is_running = false;
				break;
		}
	}

	return 0;
}
