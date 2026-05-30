/*
Problem 075: Calculate nCr modulo a prime using factorials and modular inverse.
*/
#include <stdio.h>

#define MAX 100000

long long modPow(long long a, long long b, long long mod) {
    long long res = 1;
    while (b) { if (b & 1) res = res * a % mod; a = a * a % mod; b >>= 1; }
    return res;
}

int main(void) {
    int n, r; long long mod, fact[MAX + 1];
    scanf("%d %d %lld", &n, &r, &mod);
    if (r < 0 || r > n) { printf("0\n"); return 0; }
    fact[0] = 1;
    for (int i = 1; i <= n; i++) fact[i] = fact[i - 1] * i % mod;
    long long ans = fact[n] * modPow(fact[r], mod - 2, mod) % mod * modPow(fact[n - r], mod - 2, mod) % mod;
    printf("%lld\n", ans);
    return 0;
}
