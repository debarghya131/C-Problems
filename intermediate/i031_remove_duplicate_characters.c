/*
Problem 031: Remove duplicate characters from a string.
*/
#include <stdio.h>

int main(void) {
    char str[100], result[100];
    int seen[256] = {0}, j = 0;
    printf("Enter a word: ");
    scanf("%99s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (!seen[ch]) {
            seen[ch] = 1;
            result[j++] = str[i];
        }
    }
    result[j] = '\0';
    printf("%s\n", result);
    return 0;
}
