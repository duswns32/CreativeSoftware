#include <iostream>
#include "matrix.h"
using namespace std;

Matrix::Matrix() {
    _elements = nullptr;
    _rows = 0;
    _cols = 0;
}

Matrix::Matrix(int rows, int cols) {
    _rows = rows;
    _cols = cols;
    _elements = new int[rows * cols]();
}

Matrix::Matrix(int* elements, int rows, int cols) {
    _rows = rows;
    _cols = cols;

    _elements = new int[rows * cols];

    for (int i = 0; i < rows * cols; i++) {
        _elements[i] = elements[i];
    }
}

Matrix::~Matrix() {
    delete[] _elements;
}

void Matrix::SetElements(int* elements, int rows, int cols) {
    int* new_elements = new int[rows * cols];

    for (int i = 0; i < rows * cols; i++) {
        new_elements[i] = elements[i];
    }

    delete[] _elements;

    _elements = new_elements;
    _rows = rows;
    _cols = cols;
}

void Matrix::Transpose() {
    int* tmp_arr = new int[_rows * _cols];

    for (int j = 0; j < _rows; j++) {
        for (int i = 0; i < _cols; i++) {
            tmp_arr[i * _rows + j] = _elements[j * _cols + i];
        }
    }

    delete[] _elements;
    _elements = tmp_arr;

    int tmp = _rows;
    _rows = _cols;
    _cols = tmp;
}

void Matrix::PrintElements() {
    for (int j = 0; j < _rows; j++) {
        for (int i = 0; i < _cols; i++) {
            if (i > 0) {
                cout << ", ";
            }
            cout << _elements[j * _cols + i];
        }
        cout << endl;
    }
}