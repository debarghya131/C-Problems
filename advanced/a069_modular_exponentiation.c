/*
Problem 069: Compute a^b modulo m using fast exponentiation.
*/
#include <stdio.h>

long long modPow(long long a, long long b, long long m) {
    long long res = 1 % m;
    a %= m;
    while (b > 0) {
        if (b & 1) res = (res * a) % m;
        a = (a * a) % m;
        b >>= 1;
    }
    return res;
}

int main(void) {
    long long a, b, m;
    scanf("%lld %lld %lld", &a, &b, &m);
    printf("%lld\n", modPow(a, b, m));
    return 0;
}
