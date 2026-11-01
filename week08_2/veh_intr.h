#ifndef __VEH_INTR_H__
#define __VEH_INTR_H__

class VehInterior {
	int seats_;
public:
	VehInterior() {}
	VehInterior(int seats): seats_(seats) {}
	int GetSeats() { return seats_; }
	void SetSeats(int seats) { seats_ = seats; }
};

#endif// __VEH_INTR_H__
