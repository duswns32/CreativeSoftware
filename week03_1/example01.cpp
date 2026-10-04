#include <iostream>
using namespace std;

int main(){
    char cmd;
    int budget = 300000;
    int expense;
    bool is_running = true;
    while(is_running) {
        cout << "Your budget: " << budget << endl;
        cout << "e: expense, q: quit> ";
        cin >> cmd;

        switch (cmd){
            case 'e':
                cout << "New expense: ";
                cin >> expense;
                if (expense <= budget){
                    budget -= expense;
                } else {
                    cout << "You gonna be broke?" << endl;
                    is_running = false;
                }
                break;
            case 'q':
                is_running = false;
                break;
            }
        }
    return 0;
}