/*
Problem 022: Check whether a character is alphabet, digit, or special character.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if (isalpha((unsigned char)ch)) {
        printf("Alphabet\n");
    } else if (isdigit((unsigned char)ch)) {
        printf("Digit\n");
    } else {
        printf("Special character\n");
    }
    return 0;
}
