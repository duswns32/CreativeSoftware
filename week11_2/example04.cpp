#include <iostream>
using namespace std;

class Color {
private:
    int r, g, b;

public:
    Color(int r = 0, int g = 0, int b = 0)
        : r(r), g(g), b(b) {}

    Color& operator=(const Color& other) {
        if (this != &other) {
            r = other.r;
            g = other.g;
            b = other.b;
        }
        return *this;
    }

    Color operator+(const Color& other) const {
        return Color(r + other.r,
                     g + other.g,
                     b + other.b);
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

    friend ostream& operator<<(ostream& out, const Color& c);
};

ostream& operator<<(ostream& out, const Color& c) {
    out << "r: " << c.r
        << ", g: " << c.g
        << ", b: " << c.b;
    return out;
}

int main() {
    Color a, b, c, d, e;

    a = Color(1, 1, 1);
    a = b = c = d = e;
    cout << a << endl;

    e = a + b + c + d;
    cout << e << endl;

    c = b = a;
    cout << (e = a++)++ << endl;
    cout << ++++b << endl;
    cout << ++(e = c++) << endl;

    return 0;
}
