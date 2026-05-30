/*
Problem 046: Count occurrences of a substring in a string.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char text[200], pattern[100];
    int count = 0;
    printf("Enter text word and pattern word: ");
    scanf("%199s %99s", text, pattern);
    int textLength = (int)strlen(text);
    int patternLength = (int)strlen(pattern);
    for (int i = 0; i <= textLength - patternLength; i++) {
        int matched = 1;
        for (int j = 0; j < patternLength; j++) {
            if (text[i + j] != pattern[j]) {
                matched = 0;
                break;
            }
        }
        if (matched) count++;
    }
    printf("Occurrences = %d\n", count);
    return 0;
}
