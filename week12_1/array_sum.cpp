int array_sum(int* arr, int size) {
	int i, sum;
	for (i = 0, sum = 0; i < size; i++) {
		sum += arr[i];
	}
	return sum;
}

double array_sum(double* arr, int size) {
	int i;
	double sum;
	for (i = 0, sum = 0; i < size; i++) {
		sum += arr[i];
	}
	return sum;
}

