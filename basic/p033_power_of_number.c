/*
Problem 033: Read base and exponent and calculate base raised to exponent.
*/
#include <stdio.h>

int main(void) {
    int base, exponent;
    long long result = 1;
    printf("Enter base and non-negative exponent: ");
    scanf("%d %d", &base, &exponent);
    if (exponent < 0) {
        printf("Please enter a non-negative exponent.\n");
        return 0;
    }
    for (int i = 1; i <= exponent; i++) {
        result *= base;
    }
    printf("Power = %lld\n", result);
    return 0;
}
