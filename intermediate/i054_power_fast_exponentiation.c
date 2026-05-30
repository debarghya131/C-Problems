/*
Problem 054: Calculate power using fast exponentiation.
*/
#include <stdio.h>

long long power(int base, int exponent) {
    long long result = 1;
    while (exponent > 0) {
        if (exponent % 2 == 1) {
            result *= base;
        }
        base *= base;
        exponent /= 2;
    }
    return result;
}

int main(void) {
    int base, exponent;
    printf("Enter base and non-negative exponent: ");
    scanf("%d %d", &base, &exponent);
    printf("Power = %lld\n", power(base, exponent));
    return 0;
}
