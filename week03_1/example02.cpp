#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    char cmd;
    int budget = 300000, expense ,cnt = 0;
    int e_history[5] = {0,};
    bool is_running = true;
    while(is_running) {
        cout << "Your budget: " << budget << endl;
        cout << "h: history, e: expense, q: quit> ";
        cin >> cmd;

        switch (cmd){
            case 'h':
                for(int i = 0; i < cnt; i++){
                    cout << "[" << i + 1 << "]: " << setw(6) << right << e_history[i] << endl;
                }
                break;
            case 'e':
                if (cnt >= 5){
                    cout << "Up to 5 items are allowed..." << endl;
                    break;
                }
                cout << "New expense: ";
                cin >> expense;
                if (expense <= budget){
                    budget -= expense;
                    e_history[cnt++] = expense;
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