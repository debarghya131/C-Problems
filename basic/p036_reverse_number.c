/*
Problem 036: Reverse the digits of an integer.
*/
#include <stdio.h>

int main(void) {
    long long n, reverse = 0;
    int sign = 1;
    printf("Enter an integer: ");
    scanf("%lld", &n);
    if (n < 0) {
        sign = -1;
        n = -n;
    }
    while (n > 0) {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    }
    printf("Reverse = %lld\n", reverse * sign);
    return 0;
}
