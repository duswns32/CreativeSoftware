#include <iostream>
#include <string>
using namespace std;

void repeat_msg(string msg, int cnt = 1){
    for (int i=0; i < cnt; i++){
        cout << msg << endl;
    }
}

int main(void){
    repeat_msg("hey");
    repeat_msg("hi", 3);
    repeat_msg("hello", 10);

    return 0;
}