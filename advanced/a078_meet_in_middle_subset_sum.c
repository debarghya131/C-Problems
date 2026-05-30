/*
Problem 078: Count subsets with target sum using meet-in-the-middle.
*/
#include <stdio.h>

void gen(int a[], int n, long long out[], int *count) {
    *count = 0;
    for (int mask = 0; mask < (1 << n); mask++) {
        long long sum = 0;
        for (int i = 0; i < n; i++) if (mask & (1 << i)) sum += a[i];
        out[(*count)++] = sum;
    }
}

int main(void) {
    int n, a[30], c1, c2; long long target, left[1 << 15], right[1 << 15], ans = 0;
    scanf("%d %lld", &n, &target);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    gen(a, n / 2, left, &c1); gen(a + n / 2, n - n / 2, right, &c2);
    for (int i = 0; i < c1; i++)
        for (int j = 0; j < c2; j++)
            if (left[i] + right[j] == target) ans++;
    printf("Count = %lld\n", ans);
    return 0;
}
