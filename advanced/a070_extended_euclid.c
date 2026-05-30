/*
Problem 070: Use extended Euclid to find x and y such that ax + by = gcd(a,b).
*/
#include <stdio.h>

long long egcd(long long a, long long b, long long *x, long long *y) {
    if (b == 0) { *x = 1; *y = 0; return a; }
    long long x1, y1, g = egcd(b, a % b, &x1, &y1);
    *x = y1;
    *y = x1 - (a / b) * y1;
    return g;
}

int main(void) {
    long long a, b, x, y;
    scanf("%lld %lld", &a, &b);
    long long g = egcd(a, b, &x, &y);
    printf("gcd = %lld, x = %lld, y = %lld\n", g, x, y);
    return 0;
}
