#include <iostream>
using namespace std;

struct point{
    int x;
    int y;
};

int mult(int a, int b){
    return a*b;
}

double mult(double a, double b){
    return a*b;
}

/*
struct point mult(struct point a, struct point b){
    struct point res = {0, 0};
    res.x = a.x * b.x;
    res.y = a.y * b.y;
    return res;
}
*/

void mult(struct point* a, struct point* b, struct point* res){
    res->x = a->x * b->x;
    res->y = a->y * b->y;
}

void mult(int* a, int* b, int* c, int len){
    for (int i =0; i < len; i++){
        c[i] = a[i] * b[i];
    }
}

int main(void){
    struct point a = {1, 2}, b = {3, 4}, c = {0, 0};
    int arr_a[2] = {1, 2}, arr_b[2] = {3, 4}, arr_c[2] = {0, 0}; 
    cout << mult(2, 3) << endl;
    cout << mult(1.1, 1.3) << endl;
    mult(&a, &b, &c);
    cout << "c = {" << c.x << ", " << c.y << "};" << endl;
    mult(arr_a, arr_b, arr_c, 2);
    cout << "arr_c = [" << arr_c[0] << ", " << arr_c[1] << "];" << endl;

    return 0;
}