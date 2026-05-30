/*
Problem 069: Use a nested structure to store a book and its publish date.
*/
#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Book {
    char title[50];
    char author[50];
    struct Date published;
};

int main(void) {
    struct Book book;
    printf("Enter title, author, day, month, year: ");
    scanf("%49s %49s %d %d %d", book.title, book.author,
          &book.published.day, &book.published.month, &book.published.year);
    printf("%s by %s, published on %02d-%02d-%04d\n", book.title, book.author,
           book.published.day, book.published.month, book.published.year);
    return 0;
}
