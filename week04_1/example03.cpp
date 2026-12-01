#include <iostream>

using namespace std;

class Book {
public:
    Book() { cout << "Book()" << endl; }
    ~Book() { cout << "!Book()" << endl; }
};


int main(void) {
    Book* book;
    
    book = new Book;
    delete book;

    // p = new Book;
    // delete p;

    return 0;
}