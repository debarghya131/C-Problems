/*
Problem 070: Count vowels in a string.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char str[100];
    int count = 0;
    printf("Enter a word: ");
    scanf("%99s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = (char)tolower((unsigned char)str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    printf("Vowels = %d\n", count);
    return 0;
}
