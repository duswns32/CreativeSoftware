#include <iostream>
using namespace std;

template<typename T>
class MyContainer {
private:
    T* data_;
    int size_;

public:
    MyContainer(int size) {
        size_ = size;
        data_ = new T[size];
    }

    ~MyContainer() {
        delete[] data_;
    }

    int size() {
        return size_;
    }

    T& operator[](int index) {
        return data_[index];
    }
};

int main(void) {
    int i;
    MyContainer<int> i_arr(4);

    for (i = 0; i < i_arr.size(); i++)
        i_arr[i] = i;

    for (i = 0; i < i_arr.size(); i++)
        cout << i_arr[i] << endl;

    MyContainer<double> d_arr(3);

    for (i = 0; i < d_arr.size(); i++)
        d_arr[i] = i + 0.5;

    for (i = 0; i < d_arr.size(); i++)
        cout << d_arr[i] << endl;

    return 0;
}