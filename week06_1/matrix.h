#ifndef __MATRIX_H__
#define __MATRIX_H__

class Matrix {
	int _elements[100];
	int _rows;
	int _cols;
public:
	int GetCols() {
		return _cols;
	}
	int GetRows() {
		return _rows;
	}
	void SetElements(int* elements, int rows, int cols) {
		int i;
		for (i = 0; i < rows * cols; i++) {
			_elements[i] = elements[i];
		}
		_rows = rows;
		_cols = cols;
	}
	void Transpose();
	void PrintElements();
};
#endif // __MATRIX_H__
