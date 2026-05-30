/*
Problem 023: Check whether an alphabet character is uppercase or lowercase.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if (isupper((unsigned char)ch)) {
        printf("Uppercase\n");
    } else if (islower((unsigned char)ch)) {
        printf("Lowercase\n");
    } else {
        printf("Not an alphabet letter\n");
    }
    return 0;
}
