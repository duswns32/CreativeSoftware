#ifndef __ICEV1_H__
#define __ICEV1_H__

#include "pow_trn.h"
#include "veh_intr.h"

class ICEVehicle {
	PowerTrain power_train_;
	VehInterior interior_;
	int fuel_gauge_;
public:
	ICEVehicle(): //power_train_(4), interior_(5), 
		fuel_gauge_(30) {}
	void Drive();
	void GetRefueled();
};

#endif //__ICEV1_H__
