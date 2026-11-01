#include "icev1.h"

#include <iostream>

void ICEVehicle::GetRefueled() {
	std::cout << "The car gets refueled...(" 
		<< fuel_gauge_ << " to 100)" << std::endl;
	fuel_gauge_ = 100;
}

void ICEVehicle::Drive() {
	if (fuel_gauge_ >= 5) {
		std::cout << "Brrrrrrrrrrrrrr!!" << std::endl;
		fuel_gauge_ -= 5;
	} else {
		std::cout << "The car is out of gas.."
			<< std::endl;
	}
}
