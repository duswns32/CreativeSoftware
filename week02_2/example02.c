#include <stdio.h>

void swap(int* pa, int* pb){
    int tmp;
    tmp = *pa;
    *pa = *pb;
    *pb = tmp;
}

int main(void) {
    int a, b;

    printf("Input two numbers: ");
    scanf("%d %d", &a, &b);

    printf("a: %d, b: %d\n", a, b);
    printf("swaping....\n");

    swap(&a, &b);

    printf("a: %d, b: %d\n", a, b);

    return 0;
}