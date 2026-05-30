/*
Problem 039: Remove vowels from a string.
*/
#include <ctype.h>
#include <stdio.h>

int isVowel(char ch) {
    ch = (char)tolower((unsigned char)ch);
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}

int main(void) {
    char str[100], result[100];
    int j = 0;
    printf("Enter a word: ");
    scanf("%99s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        if (!isVowel(str[i])) {
            result[j++] = str[i];
        }
    }
    result[j] = '\0';
    printf("%s\n", result);
    return 0;
}
