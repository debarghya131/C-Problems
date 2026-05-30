/*
Problem 091: Compare two strings without using strcmp.
*/
#include <stdio.h>

int main(void) {
    char first[100], second[100];
    int i = 0, equal = 1;
    printf("Enter first word: ");
    scanf("%99s", first);
    printf("Enter second word: ");
    scanf("%99s", second);
    while (first[i] != '\0' || second[i] != '\0') {
        if (first[i] != second[i]) {
            equal = 0;
            break;
        }
        i++;
    }
    if (equal) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are not equal\n");
    }
    return 0;
}
