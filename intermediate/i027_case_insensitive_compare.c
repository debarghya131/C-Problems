/*
Problem 027: Compare two strings without considering case.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char a[100], b[100];
    int i = 0, equal = 1;
    printf("Enter two words: ");
    scanf("%99s %99s", a, b);
    while (a[i] != '\0' || b[i] != '\0') {
        if (tolower((unsigned char)a[i]) != tolower((unsigned char)b[i])) {
            equal = 0;
            break;
        }
        i++;
    }
    printf(equal ? "Equal\n" : "Not equal\n");
    return 0;
}
