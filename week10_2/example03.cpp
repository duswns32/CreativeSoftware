#include <iostream>


class Traceable {
public:
	virtual void Registered() = 0;
	virtual void Unregistered() = 0;
	virtual void ShowStatus() = 0;
};

class Light : public Traceable {
	int power_state_ = 0; // 0: off, 1: on
	int level_ = 100;
public:
	void On() { power_state_ = 1; };
	void Off() { power_state_ = 0; };
	void SetLevel(int level) { level_ = level; }
	void Registered() {
		std::cout << "The light is registered..." << std::endl;
	}
	void Unregistered() {
		std::cout << "The light is unregistered now" << std::endl;
	}
	void ShowStatus() {
		std::cout << "The light level: " << level_ << std::endl;
	}
};

class AirConditioner : public Traceable {
	int temperature_ = 25;
	int mode_ = 0; // 0: cooling, 1: heating
public: 
	void SetTemperature(int temp) { temperature_ = temp; }
	void AlterMode() { mode_ = !mode_; }
	void Registered() {
		std::cout << "The AC is registered..." << std::endl;
	}
	void Unregistered() {
		std::cout << "The AC is unregistered now" << std::endl;
	}
	void ShowStatus() {
		std::cout << "The AC is working as" 
			<< (mode_ ? " heating at " : " cooling at ")
			<< temperature_ << std::endl;
	}
};

class IoTManager {
	Traceable* devices_[10] = { NULL, };
public:
	void Register(Traceable* device) {
		int i;
		for (i = 0; i < 10; i++) {
			if (!devices_[i]) {
				devices_[i] = device;
				devices_[i]->Registered();
				break;
			}
		}
	}
	void Unregister(int pos) {
		if (devices_[pos]) {
			devices_[pos]->Unregistered();
		}
		devices_[pos] = NULL;
	}
	void MonitorAllDevices() {
		int i;
		for (i = 0; i < 10; i++) {
			if (devices_[i]) {
				devices_[i]->ShowStatus();
			}
		}
	}
};


int main(void) {
	Light light;
	AirConditioner ac;

	light.On();
	ac.SetTemperature(23);

	IoTManager manager;
	manager.Register(&light);
	manager.Register(&ac);
	manager.MonitorAllDevices();

	manager.Unregister(0);
	manager.MonitorAllDevices();

	manager.Unregister(1);
	manager.MonitorAllDevices();

	manager.Register(&ac);
	manager.MonitorAllDevices();
	return 0;
}
