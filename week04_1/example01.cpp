#include <iostream>
#include <iomanip>

using namespace std;

int a = 10, b;

void add(int num1, int num2) {
    int sum = num1 + num2;

    cout << hex << setfill('0') << setw(8);
    cout << "num1 at " << &num1 << endl;
    cout << "num2 at " << &num2 << endl;
    cout << "sum  at " << &sum << endl;
}

int main(void) {
    string txt = "Hello World";
    int* arr = new int[8];

    cout << txt << endl;

    b = 20;

    cout << "txt  at " << &txt << endl;
    add(a, b);
    cout << "arr  at " << ((void*)arr) << endl;
    cout << "b    at " << &b << endl;
    cout << "a    at " << &a << endl;
    cout << "add  at " << (void*)add << endl;

    delete[] arr;

    return 0;
}