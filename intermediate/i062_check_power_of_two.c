/*
Problem 062: Check whether a number is a power of two.
*/
#include <stdio.h>

int main(void) {
    unsigned int n;
    printf("Enter a number: ");
    scanf("%u", &n);
    if (n != 0 && (n & (n - 1)) == 0) {
        printf("Power of two\n");
    } else {
        printf("Not power of two\n");
    }
    return 0;
}
