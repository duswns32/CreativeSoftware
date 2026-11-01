#ifndef __EVEH1_H__
#define __EVEH1_H__

#include "veh.h"

class EVehicle : public Vehicle {
	int battery_gauge_;
public:
	EVehicle(): battery_gauge_(30) {}
	void GetCharged();
	void Drive();
};

#endif // __EVEH1_H__
