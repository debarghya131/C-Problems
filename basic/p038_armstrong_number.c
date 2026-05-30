/*
Problem 038: Check whether a number is an Armstrong number.
*/
#include <stdio.h>

int main(void) {
    int n, temp, digits = 0, sum = 0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    temp = n;
    if (temp == 0) {
        digits = 1;
    }
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    }
    if (sum == n) {
        printf("Armstrong number\n");
    } else {
        printf("Not an Armstrong number\n");
    }
    return 0;
}
