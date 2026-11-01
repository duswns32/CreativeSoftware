#ifndef __EVEH2_H__
#define __EVEH2_H__

#include "pow_trn.h"
#include "veh_intr.h"

class EVehicle {
	PowerTrain power_train_;
	VehInterior interior_;
	int battery_gauge_;
public:
	EVehicle(): power_train_(PowerTrain(4)), 
		interior_(VehInterior(5)), battery_gauge_(30) {}
	void GetCharged();
	void Drive();
};
#endif// __EVEH2_H__
