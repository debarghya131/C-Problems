/*
Problem 052: Find GCD of two numbers using recursion.
*/
#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    printf("GCD = %d\n", gcd(a, b));
    return 0;
}
