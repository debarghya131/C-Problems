/*
Problem 073: Test primality of a 32-bit integer using deterministic Miller-Rabin bases.
*/
#include <stdio.h>

long long modPow(long long a, long long d, long long n) {
    long long res = 1;
    while (d) {
        if (d & 1) res = (__int64)res * a % n;
        a = (__int64)a * a % n;
        d >>= 1;
    }
    return res;
}

int isPrime(int n) {
    if (n < 2) return 0;
    int small[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 0};
    for (int i = 0; small[i]; i++) { if (n == small[i]) return 1; if (n % small[i] == 0) return 0; }
    int d = n - 1, s = 0;
    while ((d & 1) == 0) { d >>= 1; s++; }
    int bases[] = {2, 7, 61};
    for (int i = 0; i < 3; i++) {
        long long x = modPow(bases[i], d, n);
        if (x == 1 || x == n - 1) continue;
        int ok = 0;
        for (int r = 1; r < s; r++) { x = (__int64)x * x % n; if (x == n - 1) ok = 1; }
        if (!ok) return 0;
    }
    return 1;
}

int main(void) {
    int n; scanf("%d", &n);
    printf(isPrime(n) ? "Prime\n" : "Composite\n");
    return 0;
}
