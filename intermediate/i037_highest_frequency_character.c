/*
Problem 037: Find the character with highest frequency in a string.
*/
#include <stdio.h>

int main(void) {
    char str[200];
    int freq[256] = {0}, best = 0;
    printf("Enter a word: ");
    scanf("%199s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        freq[ch]++;
        if (freq[ch] > freq[best]) {
            best = ch;
        }
    }
    printf("Character '%c' occurs %d times\n", best, freq[best]);
    return 0;
}
