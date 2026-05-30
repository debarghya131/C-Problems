/*
Problem 035: Find the sum of digits of an integer.
*/
#include <stdio.h>

int main(void) {
    long long n;
    int sum = 0;
    printf("Enter an integer: ");
    scanf("%lld", &n);
    if (n < 0) {
        n = -n;
    }
    while (n > 0) {
        sum += (int)(n % 10);
        n /= 10;
    }
    printf("Sum of digits = %d\n", sum);
    return 0;
}
