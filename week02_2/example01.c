#include <stdio.h>

int add0(int x, int y){
    int result;
    result = x + y;
    return result;
}

void add1(int x, int y, int* result){
    *result = x + y;
}

int main(void){
    int a = 10, b = 20, c=30, d=40;
    int result;
    
    result = add0(a, b);
    printf("(add0) result: %d\n", result);

    add1(c, d, &result);
    printf("(add1) result: %d\n", result);

    return 0;
}