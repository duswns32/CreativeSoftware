#include <iostream>
using namespace std;

int main(void){
    int* p = NULL;

    p = new int[3];
    cout << p << endl;
    delete p;

    p = new int[3];
    cout << p << endl;
    delete[] p;
}