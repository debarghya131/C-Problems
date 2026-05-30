/*
Problem 069: Check whether a string is a palindrome.
*/
#include <stdio.h>

int main(void) {
    char str[100];
    int length = 0, isPalindrome = 1;
    printf("Enter a word: ");
    scanf("%99s", str);
    while (str[length] != '\0') {
        length++;
    }
    for (int i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }
    if (isPalindrome) {
        printf("Palindrome\n");
    } else {
        printf("Not a palindrome\n");
    }
    return 0;
}
