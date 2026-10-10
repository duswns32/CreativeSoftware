#ifndef __MATRIX_H__
#define __MATRIX_H__

class Matrix {
    int* _elements;
    int _rows;
    int _cols;

public:
    Matrix();
    Matrix(int rows, int cols);
    Matrix(int* elements, int rows, int cols);
    ~Matrix();

    int GetCols() {
        return _cols;
    }

    int GetRows() {
        return _rows;
    }

    void SetElements(int* elements, int rows, int cols);
    void Transpose();
    void PrintElements();
};

#endif