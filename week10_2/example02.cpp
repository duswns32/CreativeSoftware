#include <iostream>

class Vehicle {
protected:
	int mileage_ = 0;
public:
	virtual void Drive() = 0;
	virtual bool IsInWarranty() = 0;
};

class ICEVehicle : public Vehicle {
	int mileage_cap_ = 50000;
	int fuel_gauge_ = 100;
public:
	void Drive() {
		mileage_ += 1000;
		fuel_gauge_ -= 10;
		if (fuel_gauge_ == 0) {
			std::cout << "ICEVehicle gets refueled..." << std::endl;
			fuel_gauge_ = 100;
		}
	}
	bool IsInWarranty() {
		return mileage_ <= mileage_cap_;
	}
};

class Battery {
	int gauge_ = 100;
	int cycle_ = 0;
	int max_cycle_ = 2000;
public:
	int GetGauge() { return gauge_; }
	int GetCycle() { return cycle_; }
	int GetMaxCycle() { return max_cycle_; }
	void Drain() { gauge_ -= 10; }
	void GetCharged() { gauge_ = 100; }
};


class ElectricVehicle : public Vehicle {
	Battery battery_;
public:
	void Drive() {
		mileage_ += 500;
		battery_.Drain();
		if (battery_.GetGauge() == 0) {
			std::cout << "ElectricVehicle gets charged.." << std::endl;
			battery_.GetCharged();
		}
	}
	bool IsInWarranty() {
		return battery_.GetCycle() <= battery_.GetMaxCycle();
	}
};

int main(void) {
	ICEVehicle* icev = new ICEVehicle;
	ElectricVehicle* ev = new ElectricVehicle;

	while (icev->IsInWarranty() && ev->IsInWarranty()) {
		icev->Drive();
		ev->Drive();
	}

	if (icev->IsInWarranty()) {
		std::cout << "ICEVehicle is still under warranty..." << std::endl;
	} if (ev->IsInWarranty()) {
		std::cout << "ElectricVehicle is still under warranty..." << std::endl;
	}
	return 0;
}
