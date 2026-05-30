/*
Problem 071: Find modular inverse using extended Euclid.
*/
#include <stdio.h>

long long egcd(long long a, long long b, long long *x, long long *y) {
    if (b == 0) { *x = 1; *y = 0; return a; }
    long long x1, y1, g = egcd(b, a % b, &x1, &y1);
    *x = y1; *y = x1 - (a / b) * y1;
    return g;
}

int main(void) {
    long long a, m, x, y;
    scanf("%lld %lld", &a, &m);
    long long g = egcd(a, m, &x, &y);
    if (g != 1) printf("Inverse does not exist\n");
    else printf("Inverse = %lld\n", (x % m + m) % m);
    return 0;
}
