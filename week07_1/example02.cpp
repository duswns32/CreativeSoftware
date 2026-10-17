#include <iostream>

template <typename T>
class TArrayContainer {
	T* arr_;
	int size_;
public:
	TArrayContainer(T* arr, int size): size_(size) {
		int i;
		arr_ = new T[size_];
		for (i = 0; i < size_; i++) {
			arr_[i] = arr[i];
		}
	}
	~TArrayContainer() { delete[] arr_; }
	void Print() {
		int i;
		for (i = 0; i < size_; i++) {
			if (i > 0) {
				std::cout << ", ";
			}
			std::cout << arr_[i];
		}
		std::cout << std::endl;
	}
};

int main(void) {
	int iarr[] = {10, 3, 8, 1, 2};
	double darr[] = {3.5, 31.4, -3.2, 10.15};
	std::string names[] = {"Alice", "Bob", 
		"Charlie", "David", "Ethan"};

	TArrayContainer<int> icon(iarr, 5);
	icon.Print();

	TArrayContainer<double> dcon(darr, 4);
	dcon.Print();

	TArrayContainer<std::string> ncon(names, 3);
	ncon.Print();

	return 0;
}
