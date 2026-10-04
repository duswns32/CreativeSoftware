#include <iostream>
#include <string>
using namespace std;

int main() {
    bool is_upper_enabled = false;
    string msg;
    cout << "ITE1015 Chatbot" << endl;
    cout << "To quit the messensger, type \"bye\"!!" << endl;
    while (true) {
        cout << "You> ";
        getline(cin, msg);
        if (msg == "bye") {
            break;
        } else if (msg == "upper"){
            is_upper_enabled = true;
            continue;
        }
        if (is_upper_enabled) {
            for (int i = 0; i < msg.length(); i++){
                msg[i] = toupper(msg[i]);
            }
        }

        cout << "Bot> " << msg << endl;
    }
    return 0;
}