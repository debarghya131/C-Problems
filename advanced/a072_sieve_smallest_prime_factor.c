/*
Problem 072: Build smallest prime factor table and factorize a number.
*/
#include <stdio.h>

#define MAX 100000

int spf[MAX + 1];

int main(void) {
    int n;
    for (int i = 0; i <= MAX; i++) spf[i] = i;
    for (int i = 2; i * i <= MAX; i++)
        if (spf[i] == i)
            for (int j = i * i; j <= MAX; j += i)
                if (spf[j] == j) spf[j] = i;
    scanf("%d", &n);
    while (n > 1) {
        printf("%d ", spf[n]);
        n /= spf[n];
    }
    printf("\n");
    return 0;
}
