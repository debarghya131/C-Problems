/*
Problem 049: Check whether a number is automorphic.
*/
#include <stdio.h>

int main(void) {
    int n, square, temp, divisor = 1;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    square = n * n;
    temp = n;
    if (temp == 0) {
        divisor = 10;
    }
    while (temp > 0) {
        divisor *= 10;
        temp /= 10;
    }
    if (square % divisor == n) {
        printf("Automorphic number\n");
    } else {
        printf("Not an automorphic number\n");
    }
    return 0;
}
