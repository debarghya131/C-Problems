/*
Problem 047: Find the first non-repeating character in a string.
*/
#include <stdio.h>

int main(void) {
    char str[200];
    int freq[256] = {0};
    printf("Enter a word: ");
    scanf("%199s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }
    for (int i = 0; str[i] != '\0'; i++) {
        if (freq[(unsigned char)str[i]] == 1) {
            printf("First non-repeating character = %c\n", str[i]);
            return 0;
        }
    }
    printf("No non-repeating character\n");
    return 0;
}
