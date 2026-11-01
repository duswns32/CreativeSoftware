#include <iostream>

#include "eveh1.h"
#include "icev1.h"

int main(void) {
	EVehicle ionic;
	ionic.GetCharged();
	ionic.Drive();

	ICEVehicle kona;
	kona.GetRefueled();
	kona.Drive();
	return 0;
}
