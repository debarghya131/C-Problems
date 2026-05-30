/*
Problem 072: Count how many times a character appears in a string.
*/
#include <stdio.h>

int main(void) {
    char str[100], key;
    int count = 0;
    printf("Enter a word: ");
    scanf("%99s", str);
    printf("Enter character to count: ");
    scanf(" %c", &key);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == key) {
            count++;
        }
    }
    printf("Frequency = %d\n", count);
    return 0;
}
