#include <iostream>
#include <string>
using namespace std;

int main(){
    int i, j ,idx, count = 0, len = 250;
    string word;
    string words[250];
    int freq[250] = {0, };
    bool found;
    while (cin >> word){
        for (  i =0; i < word.length(); i++){
            word[i] = tolower(word[i]);
        }
        for (i = 0, found = false; i <count; i++){
            if (words[i] == word){
                found = true;
                break;
            }
        }
        if(found){
            freq[i]++;
        } else{
            words[count] = word;
            freq[count]++;
            count++;
        }
    }

    for( i = 0, j = 0, idx = 0; i < count; i++){
        if(j< freq[i]){
            j = freq[i];
            idx = i;
        }
    }

    cout << "freq: " << j << ", word: " << words[idx] << endl;
    return 0;
}