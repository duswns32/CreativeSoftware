#ifndef __MY_TV_H__
#define __MY_TV_H__

#include <iostream>

class MyTV {
	int _channel = 1;
	bool _power_in = false;
public:
	void ChannelUp() {
		_channel++;
		if (_channel > 32) {
			_channel = 1;
		}
	}

	void ChannelDown() {
		_channel--;
		if (_channel < 1) {
			_channel = 32;
		}
	}

	void PowerIn() {
		_power_in = true;
	}

	void PowerOut() {
		_power_in = false;
	}

	void Display();
};
#endif // __MY_TV_H__
