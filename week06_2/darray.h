#ifndef __DARRAY_H__
#define __DARRAY_H__

class DynamicArray {
    int* _elements;
    int _size;
    int _capacity;

public:
    DynamicArray(int capacity);
    ~DynamicArray();

    void append(int value);
    int at(int index);
};

#endif