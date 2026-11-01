#ifndef __ICEV1_H__
#define __ICEV1_H__

#include "veh.h"

class ICEVehicle : public Vehicle {
	int fuel_gauge_;
public:
	ICEVehicle(): fuel_gauge_(30) {}
	void Drive();
	void GetRefueled();
};

#endif //__ICEV1_H__
