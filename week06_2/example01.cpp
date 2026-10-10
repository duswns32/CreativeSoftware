#include <iostream>
#include "matrix.h"
using namespace std;

int main(void) {
    int values[] = {1, 2, 3, 4, 5, 6};

    Matrix m1, m2(3, 2), m3(values, 3, 2);

    m1.SetElements(values, 3, 2);
    m2.SetElements(values, 3, 2);

    m1.PrintElements();
    m2.PrintElements();
    m3.PrintElements();

    return 0;
}