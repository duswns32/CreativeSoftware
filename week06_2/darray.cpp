#include <iostream>
#include <stdexcept>
#include "darray.h"
using namespace std;

DynamicArray::DynamicArray(int capacity) {
    _capacity = capacity > 0 ? capacity : 1;
    _size = 0;
    _elements = new int[_capacity];
}

DynamicArray::~DynamicArray() {
    delete[] _elements;
}

void DynamicArray::append(int value) {
    if (_size == _capacity) {
        _capacity *= 2;

        int* new_elements = new int[_capacity];

        for (int i = 0; i < _size; i++) {
            new_elements[i] = _elements[i];
        }

        delete[] _elements;
        _elements = new_elements;
    }

    _elements[_size] = value;
    _size++;
}

int DynamicArray::at(int index) {
    if (index < 0 || index >= _size) {
        throw out_of_range("Invalid index");
    }

    return _elements[index];
}