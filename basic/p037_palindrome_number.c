/*
Problem 037: Check whether an integer is a palindrome.
*/
#include <stdio.h>

int main(void) {
    long long n, original, reverse = 0;
    printf("Enter a non-negative integer: ");
    scanf("%lld", &n);
    original = n;
    while (n > 0) {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    }
    if (original == reverse) {
        printf("Palindrome\n");
    } else {
        printf("Not a palindrome\n");
    }
    return 0;
}
