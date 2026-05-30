/*
Problem 026: Find the length of a string using a pointer.
*/
#include <stdio.h>

int main(void) {
    char str[100];
    char *ptr = str;
    int length = 0;
    printf("Enter a word: ");
    scanf("%99s", str);
    while (*ptr != '\0') {
        length++;
        ptr++;
    }
    printf("Length = %d\n", length);
    return 0;
}
