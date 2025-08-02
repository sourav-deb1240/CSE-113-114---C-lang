/*define structure
struct Book {
    char author[100]
    char title[100]
    int year
    };*/
#include <stdio.h>
#include <string.h>
struct Book {
    char title[100];
    char author[100];
    int year;
};

int main() {
    struct Book b1;
    strcpy(b1.title, "C Programming");
    strcpy(b1.author, "Dennis Ritchie");
    b1.year = 1978;
    printf("Book Information:\n");
    printf("Title : %s\n", b1.title);
    printf("Author: %s\n", b1.author);
    printf("Year  : %d\n", b1.year);

    return 0;
}
