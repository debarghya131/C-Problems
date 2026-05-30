/*
Problem 046: Check whether a number is a strong number.
*/
#include <stdio.h>

int factorial(int n) {
    int fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main(void) {
    int n, temp, sum = 0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        sum += factorial(temp % 10);
        temp /= 10;
    }
    if (sum == n) {
        printf("Strong number\n");
    } else {
        printf("Not a strong number\n");
    }
    return 0;
}
