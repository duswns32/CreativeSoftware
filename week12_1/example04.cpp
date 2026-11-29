#include <iostream>

class Cat {
	double weight_;
public:
	Cat(double weight): weight_(weight) {}
	double GetWeight() {
		return weight_;
	}
};

class ICEVehicle {
	double weight_;
	int seats_;
public:
	ICEVehicle(double weight, int seats):
		weight_(weight), seats_(seats) {}
	double GetWeight() {
		return weight_;
	}
};

template<typename T>
double total_weight(T* arr, int len) {
	int i;
	double total;
	for (i = 0, total = 0; i < len; i++) {
		total += arr[i].GetWeight();
	}
	return total;
}

int main(void) {
	Cat cats[] = {Cat(1), Cat(2)};
	ICEVehicle vehicles[] = {ICEVehicle(1350, 2),
		ICEVehicle(1870, 4)};
	std::cout << total_weight(cats, 2) << std::endl;
	std::cout << total_weight(vehicles, 2) << std::endl;
	return 0;
}
