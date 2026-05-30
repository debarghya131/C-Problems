/*
Problem 030: Check whether two lowercase strings are anagrams.
*/
#include <stdio.h>

int main(void) {
    char a[100], b[100];
    int freq[26] = {0};
    printf("Enter two lowercase words: ");
    scanf("%99s %99s", a, b);
    for (int i = 0; a[i] != '\0'; i++) {
        if (a[i] >= 'a' && a[i] <= 'z') freq[a[i] - 'a']++;
    }
    for (int i = 0; b[i] != '\0'; i++) {
        if (b[i] >= 'a' && b[i] <= 'z') freq[b[i] - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            printf("Not anagram\n");
            return 0;
        }
    }
    printf("Anagram\n");
    return 0;
}
