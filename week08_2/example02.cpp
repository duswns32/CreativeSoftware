#include <iostream>

#include "eveh2.h"
#include "icev2.h"

int main(void) {
	EVehicle ionic;
	ionic.GetCharged();
	ionic.Drive();

	ICEVehicle kona;
	kona.GetRefueled();
	kona.Drive();
	return 0;
}
