#ifndef __ARRAY_SUM2_H__
#define __ARRAY_SUM2_H__

template<typename T>
T array_sum(T* arr, int size) {
	int i;
	T sum;
	for (i = 0, sum = 0; i < size; i++) {
		sum += arr[i];
	}
	return sum;
}

#endif // __ARRAY_SUM2_H__
