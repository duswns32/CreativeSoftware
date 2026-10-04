#include <iostream>
#include <string>
using namespace std;

int main() {
    string msg;
    cout << "ITE1015 Chatbot" << endl;
    cout << "To quit the messensger, type \"bye\"!!" << endl;
    while (true) {
        cout << "You> ";
        getline(cin, msg);
        if (msg == "bye") {
            break;
        }
        cout << "Bot> " << msg << endl;
    }
    return 0;
}