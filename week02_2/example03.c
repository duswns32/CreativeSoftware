#include <stdio.h>

void find_min_max(int* arr, int len, int* out_min, int* out_max){
    int i, min, max;
    for (i=0, min = 0x7FFFFFFF, max =0; i<len; i++){
        if (arr[i] < min){
            min = arr[i];
        }
        if (arr[i] > max){
            max = arr[i];
        }
    }
    *out_min = min;
    *out_max = max;
}

int main(void) {
    int arr[5]={}, min, max;
    int len = sizeof(arr) / sizeof(arr[0]);

    printf("Let's fill an array of 5\n");
    for (int i = 0; i < len; i++){
        scanf("%d", &arr[i]);
    }

    printf("arr: ");
    for (int i = 0; i < len; i++){
        printf("%d ", arr[i]);
        if(i<4){
            printf(", ");
        }
    }
    find_min_max(arr, len, &min, &max);
    printf("\n");
    printf("Min: %d, Max: %d in the array\n", min, max);
    return 0;
}