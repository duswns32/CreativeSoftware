#include <stdio.h>

    void make_2x_int(int a){
        a = a*2;
    }

    void make_2x_arr(int* arr, int len){
        for(int i; i < len; i++){
            arr[i] = arr[i]*2;
        }
    }

int main(){
    int i, val = 10, len, arr[5] = {1, 2, 3, 4, 5};
    len = sizeof(arr) / sizeof(arr[0]);
    make_2x_int(val);
    make_2x_arr(arr, len);

    printf("val: %d\n", val);
    for(i=0; i < len; i++){
        printf("arr[%d]: %d\n", i, arr[i]);
    }
    return 0;
}