/*
Problem 076: Find nth Fibonacci number using matrix exponentiation.
*/
#include <stdio.h>

void multiply(long long a[2][2], long long b[2][2]) {
    long long x = a[0][0]*b[0][0] + a[0][1]*b[1][0];
    long long y = a[0][0]*b[0][1] + a[0][1]*b[1][1];
    long long z = a[1][0]*b[0][0] + a[1][1]*b[1][0];
    long long w = a[1][0]*b[0][1] + a[1][1]*b[1][1];
    a[0][0] = x; a[0][1] = y; a[1][0] = z; a[1][1] = w;
}

void power(long long f[2][2], int n) {
    if (n <= 1) return;
    long long m[2][2] = {{1,1},{1,0}};
    power(f, n / 2); multiply(f, f);
    if (n % 2) multiply(f, m);
}

int main(void) {
    int n; long long f[2][2] = {{1,1},{1,0}};
    scanf("%d", &n);
    if (n == 0) printf("0\n");
    else { power(f, n - 1); printf("%lld\n", f[0][0]); }
    return 0;
}
