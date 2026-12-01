#include <stdio.h>

typedef struct Book_{
    unsigned long id;
    char title[64];
    char authors[64];
} Book;


int main(void){
    Book books[3];
    int len = sizeof(books) / sizeof(books[0]);

    printf("%lu\n", sizeof(Book));
    for(int i =0; i< len; i++){
        printf("ID for a new book: ");
        scanf("%lu", &books[i].id);
        printf("Title for a new book: ");
        scanf("%s", books[i].title);
        printf("Authors for a new book: ");
        scanf("%s", books[i].authors);
    }


    for(int i =0; i<len; i++){
        printf("books[%d]: %lu, %s, {%s}\n", i, books[i].id, books[i].title, books[i].authors);
    }
    return 0;
}