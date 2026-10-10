#include <iostream>
#include "darray.h"
using namespace std;

int main(void) {
    int i;

    DynamicArray darr = DynamicArray(5);

    for (i = 0; i < 10; i++) {
        darr.append(i);
    }

    for (i = 0; i < 10; i++) {
        cout << "arr[" << i << "]: "
             << darr.at(i) << endl;
    }

    return 0;
}