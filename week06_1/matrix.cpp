#include <iostream>
#include "matrix.h"
using namespace std;

void Matrix::Transpose() {
	int i, j, tmp, tmp_arr[100];
	for (i = 0; i < _rows * _cols; i++) {
		tmp_arr[i] = _elements[i];
	}
	for (j = 0; j < _rows; j++) {
		for (i = 0; i < _cols; i++) {
			_elements[i * _rows + j] = tmp_arr[j * _cols + i];
		}
	}
	tmp = _rows;
	_rows = _cols;
	_cols = tmp;
}

void Matrix::PrintElements() {
	int i, j = 0;
	for (j = 0; j < _rows; j++) {
		for (i = 0; i < _cols; i++) {
			if (i > 0) {
				cout << ", ";
			}
			cout << _elements[j * _cols + i];
		}
		cout << endl;
	}
}
