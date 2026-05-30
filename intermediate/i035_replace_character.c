/*
Problem 035: Replace all occurrences of one character with another.
*/
#include <stdio.h>

int main(void) {
    char str[100], oldChar, newChar;
    printf("Enter a word: ");
    scanf("%99s", str);
    printf("Enter old and new characters: ");
    scanf(" %c %c", &oldChar, &newChar);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == oldChar) {
            str[i] = newChar;
        }
    }
    printf("%s\n", str);
    return 0;
}
