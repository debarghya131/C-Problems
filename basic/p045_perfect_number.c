/*
Problem 045: Check whether a number is perfect.
*/
#include <stdio.h>

int main(void) {
    int n, sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    if (sum == n && n > 0) {
        printf("Perfect number\n");
    } else {
        printf("Not a perfect number\n");
    }
    return 0;
}
