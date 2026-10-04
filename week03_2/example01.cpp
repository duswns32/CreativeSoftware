#include <iostream>
using namespace std;

int main(){
    int count = 0;
    string word;
    while (cin >> word){
        count++;
    }
    cout << count << " sample.txt" << endl;
    return 0;
}