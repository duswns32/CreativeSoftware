#ifndef __MY_CON2_H__
#define __MY_CON2_H__

template<typename T>
class MyContainer {
	int size_;
	T* store_;
public:
	MyContainer(int size): size_(size) {
		store_ = new T[size];
	}
	~MyContainer() {
		if (store_) {
			delete[] store_;
		}
	}
	int size() {
		return size_;
	}
	T& operator[](int idx) {
		return store_[idx];
	}
};

#endif // __MY_CON2_H__
