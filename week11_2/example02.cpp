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

    friend Color operator+(const Color& a, const Color& b);
    friend Color operator-(const Color& a);
    friend Color& operator++(Color& a);
    friend Color operator++(Color& a, int);
};

Color operator+(const Color& a, const Color& b) {
    return Color(a.r + b.r,
                 a.g + b.g,
                 a.b + b.b);
}

Color operator-(const Color& a) {
    return Color(-a.r, -a.g, -a.b);
}

Color& operator++(Color& a) {
    ++a.r;
    ++a.g;
    ++a.b;
    return a;
}

Color operator++(Color& a, int) {
    Color temp = a;
    ++a.r;
    ++a.g;
    ++a.b;
    return temp;
}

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
