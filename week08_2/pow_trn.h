#ifndef __POW_TRN_H__
#define __POW_TRN_H__

class PowerTrain {
	int wheels_;
public:
	PowerTrain() {}
	PowerTrain(int wheels): wheels_(wheels) {}
	int GetWheels() { return wheels_; }
	void SetWheels(int wheels) { wheels_ = wheels; }
};

#endif // __POW_TRN_H__
