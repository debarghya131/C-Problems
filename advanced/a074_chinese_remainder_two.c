/*
Problem 074: Solve two congruences using the Chinese Remainder Theorem.
*/
#include <stdio.h>

long long egcd(long long a, long long b, long long *x, long long *y) {
    if (b == 0) { *x = 1; *y = 0; return a; }
    long long x1, y1, g = egcd(b, a % b, &x1, &y1);
    *x = y1; *y = x1 - (a / b) * y1;
    return g;
}

int main(void) {
    long long a1, m1, a2, m2, x, y;
    scanf("%lld %lld %lld %lld", &a1, &m1, &a2, &m2);
    long long g = egcd(m1, m2, &x, &y);
    if ((a2 - a1) % g != 0) { printf("No solution\n"); return 0; }
    long long lcm = m1 / g * m2;
    long long ans = (a1 + m1 * (((a2 - a1) / g * x) % (m2 / g))) % lcm;
    if (ans < 0) ans += lcm;
    printf("x = %lld mod %lld\n", ans, lcm);
    return 0;
}
