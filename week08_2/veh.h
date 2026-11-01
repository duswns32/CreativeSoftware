#ifndef __VEH_H__
#define __VEH_H__

class Vehicle {
protected:
	int seats_;
	int wheels_;
public:
	int GetSeats() { return seats_; }
	void SetSeats(int seats) { seats_ = seats; }
	int GetWheels() { return wheels_; }
	void SetWheels(int wheels) { wheels_ = wheels; }
};
#endif // __VEH_H__
