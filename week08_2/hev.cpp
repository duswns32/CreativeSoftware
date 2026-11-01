#include "hev.h"

void HEVehicle::Drive() {
	EVehicle::Drive();
	ICEVehicle::Drive();
}

