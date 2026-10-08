#include "MyTV.h"
using namespace std;

void MyTV::Display() {
	cout << "---------------------------------" << endl;
	if (_power_in) {
		cout << "|                        ch: " << _channel 
			<< " |" << endl;
	} else {
		cout << "|                               |" << endl;
	}
	cout << "|                               |" << endl;
	cout << "|                               |" << endl;
	cout << "|                               |" << endl;
	cout << "|                               |" << endl;
	if (_power_in) {
		cout << "|                               |" << endl;
	} else {
		cout << "|              Out              |" << endl;
	}
	cout << "|                               |" << endl;
	cout << "|                               |" << endl;
	cout << "|                               |" << endl;
	cout << "|                               |" << endl;
	cout << "|                               |" << endl;
	cout << "---------------------------------" << endl;
}
