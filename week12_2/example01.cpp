#include <iostream>

class MyContainer {
	int size_;
	int* store_;
public:
	MyContainer(int size): size_(size) {
		store_ = new int[size];
	}
	~MyContainer() {
		if (store_) {
			delete[] store_;
		}
	}
	int size() {
		return size_;
	}
	int& operator[](int idx) {
		return store_[idx];
	}
};

int main(void) {
	int i;
	MyContainer arrays(4);

	for (i = 0; i < arrays.size(); i++) {
		arrays[i] = i;
	}

	for (i = 0; i < arrays.size(); i++) {
		std::cout << "array[" << i << "]: " 
			<< arrays[i] << std::endl;
	}

	return 0;
}
