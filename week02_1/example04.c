#include <stdio.h>

unsigned long get_capacity(int *arr, int len){
    return sizeof(arr[0])*len;
}

int main(void) {
    int a[] = {10, 20, 30};
    int b[] = {1, 2, 3, 4, 5};

    printf("%lu, %lu\n", sizeof(a), sizeof(b));
    printf("%lu, %lu\n", 
        get_capacity(a, sizeof(a) / sizeof(a[0])), 
        get_capacity(b, sizeof(a) / sizeof(a[0]))
    );

    return 0;
}