#include <iostream>
using namespace std;

class Book {
public:
    Book() { cout << "Book()" << endl; }
    ~Book() { cout << "!Book()" << endl; }
};

int main(void){
    Book* book = NULL;

    book = new Book[3];
    cout << book << endl;
    delete[] book;

    return 0;
}