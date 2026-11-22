#include <iostream>
using namespace std;

class Color {
private:
    int r, g, b;

public:
    Color(int r = 0, int g = 0, int b = 0)
        : r(r), g(g), b(b) {}

    void Print() const {
        cout << "r: " << r
             << ", g: " << g
             << ", b: " << b << endl;
    }

    Color operator+(const Color& other) const {
        return Color(r + other.r,
                     g + other.g,
                     b + other.b);
    }

    Color operator-() const {
        return Color(-r, -g, -b);
    }

    Color& operator++() {
        ++r;
        ++g;
        ++b;
        return *this;
    }

    Color operator++(int) {
        Color temp = *this;
        ++r;
        ++g;
        ++b;
        return temp;
    }
};

int main() {
    Color a(1, 1, 1), b(2, 2, 2), c;

    c = a + b;
    a.Print();
    b.Print();
    c.Print();

    c = c + a;
    c.Print();
    (-c).Print();
    (++c).Print();
    (c++).Print();
    c.Print();

    return 0;
}

