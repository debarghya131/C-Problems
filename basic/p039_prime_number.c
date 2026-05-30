/*
Problem 039: Check whether a number is prime.
*/
#include <stdio.h>

int main(void) {
    int n, isPrime = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n <= 1) {
        isPrime = 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = 0;
            break;
        }
    }
    if (isPrime) {
        printf("Prime\n");
    } else {
        printf("Not prime\n");
    }
    return 0;
}
