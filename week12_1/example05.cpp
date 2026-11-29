#include <iostream>

class Weighable {
public:
	virtual double GetWeight() = 0;
};

class Cat : public Weighable {
	double weight_;
public:
	Cat(double weight): weight_(weight) {}
	double GetWeight() {
		return weight_;
	}
};

class ICEVehicle : public Weighable {
	double weight_;
	int seats_;
public:
	ICEVehicle(double weight, int seats):
		weight_(weight), seats_(seats) {}
	double GetWeight() {
		return weight_ + 70 * seats_;
	}
};

double total_weight(Weighable** arr, int len) {
	int i;
	double total;
	for (i = 0, total = 0; i < len; i++) {
		total += arr[i]->GetWeight();
	}
	return total;
}

int main(void) {
	Weighable* cats[] = {new Cat(1), new Cat(2)};
	Weighable* vehicles[] = {new ICEVehicle(1350, 2),
		new ICEVehicle(1870, 4)};
	std::cout << total_weight(cats, 2) << std::endl;
	std::cout << total_weight(vehicles, 2) << std::endl;
	return 0;
}
