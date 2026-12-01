#include <stdio.h>

int max_val(int arr[]){
    int max;
    max = arr[0];
    for(int i=1; i<5; i++){
        if (max < arr[i]){
            max = arr[i];
        }
    }
    return max;
}

int min_val(int arr[]){
    int min;
    min = arr[0];
    for(int i=1; i<5; i++){
        if (min > arr[i]){
            min = arr[i];
        }
    }
    return min; 
}

int main(void) {
    int arr[5], min, max;

    printf("Let's fill an array of size 5\n");
    for (int i = 0; i<5; i++){
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    min = min_val(arr);
    max = max_val(arr);
    printf("Min: %d, Max: %d in the array\n", min, max);
    return 0;
}