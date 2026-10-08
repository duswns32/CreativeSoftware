#include <iostream>
#include "matrix.h"

int main(void) {
	int arr[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
	Matrix mat;
	mat.SetElements(arr, 4, 3);
	mat.PrintElements();
	mat.Transpose();
	mat.PrintElements();
	return 0;
}
