/*
Problem 098: Convert a binary number to decimal.
*/
#include <stdio.h>

int main(void) {
    long long binary;
    int decimal = 0, base = 1;
    printf("Enter a binary number: ");
    scanf("%lld", &binary);
    while (binary > 0) {
        int digit = (int)(binary % 10);
        decimal += digit * base;
        base *= 2;
        binary /= 10;
    }
    printf("Decimal = %d\n", decimal);
    return 0;
}
