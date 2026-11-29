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

class Flyable {
public:
    virtual void Fly() = 0;
    virtual ~Flyable() {}
};

class Duck : public Flyable {
public:
    void Fly() override {
        cout << "The duck flew away!!" << endl;
    }
};

class Goose : public Flyable {
public:
    void Fly() override {
        cout << "The goose flew away!!" << endl;
    }
};

int main(void) {
    int i;
    MyContainer<Flyable*> birds(2);

    birds[0] = new Duck();
    birds[1] = new Goose();

    for (i = 0; i < birds.size(); i++)
        birds[i]->Fly();

    for (i = 0; i < birds.size(); i++)
        delete birds[i];

    return 0;
}