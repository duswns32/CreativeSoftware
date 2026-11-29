#include <iostream>
using namespace std;

class MyContainer {
private:
    int* data_;
    int size_;

public:
    MyContainer(int size) {
        size_ = size;
        data_ = new int[size];
    }

    ~MyContainer() {
        delete[] data_;
    }

    int size() {
        return size_;
    }

    int& operator[](int index) {
        return data_[index];
    }
};

int main(void) {
    int i;
    MyContainer arrays(4);

    for (i = 0; i < arrays.size(); i++)
        arrays[i] = i;

    for (i = 0; i < arrays.size(); i++)
        cout << arrays[i] << endl;

    return 0;
}