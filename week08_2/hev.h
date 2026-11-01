#ifndef __HEV_H__
#define __HEV_H__

#include "eveh1.h"
#include "icev1.h"

class HEVehicle : public EVehicle, public ICEVehicle {
public:
	void Drive();
};

#endif// __HEV_H__
