#include <iostream>

#include "hev.h"

int main(void) {
	HEVehicle santafe;
	santafe.GetCharged();
	santafe.GetRefueled();
	santafe.Drive();
	return 0;
}
