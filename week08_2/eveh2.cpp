#include "eveh1.h"

#include <iostream>

void EVehicle::GetCharged() {
	std::cout << "The car gets charged...(" 
		<< battery_gauge_ << " to 100)" 
		<< std::endl;
	battery_gauge_ = 100;
}

void EVehicle::Drive() {
	if (battery_gauge_ >= 10) {
		std::cout << "Eeeeeeeeeeeeeeeee!!!" << std::endl;
		battery_gauge_ -= 10;
	} else {
		std::cout << "The car is out of power.." 
			<< std::endl;
	}
}

