/*
Problem 029: Check whether a word is a palindrome ignoring case.
*/
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100];
    int isPalindrome = 1;
    printf("Enter a word: ");
    scanf("%99s", str);
    for (int i = 0, j = (int)strlen(str) - 1; i < j; i++, j--) {
        if (tolower((unsigned char)str[i]) != tolower((unsigned char)str[j])) {
            isPalindrome = 0;
            break;
        }
    }
    printf(isPalindrome ? "Palindrome\n" : "Not palindrome\n");
    return 0;
}
