/*
Problem 062: Find pattern occurrences using Rabin-Karp rolling hash.
*/
#include <stdio.h>
#include <string.h>

#define BASE 256
#define MOD 101

int main(void) {
    char text[1000], pat[1000];
    int h = 1, p = 0, t = 0;
    scanf("%999s %999s", text, pat);
    int n = (int)strlen(text), m = (int)strlen(pat);
    for (int i = 0; i < m - 1; i++) h = (h * BASE) % MOD;
    for (int i = 0; i < m; i++) {
        p = (BASE * p + pat[i]) % MOD;
        t = (BASE * t + text[i]) % MOD;
    }
    for (int i = 0; i <= n - m; i++) {
        if (p == t) {
            int ok = 1;
            for (int j = 0; j < m; j++) if (text[i + j] != pat[j]) ok = 0;
            if (ok) printf("Found at %d\n", i);
        }
        if (i < n - m) {
            t = (BASE * (t - text[i] * h) + text[i + m]) % MOD;
            if (t < 0) t += MOD;
        }
    }
    return 0;
}
