/*
Problem 041: Implement Fenwick Tree for point update and prefix sum queries.
*/
#include <stdio.h>

#define MAX 1000

int bit[MAX + 1], n;

void add(int idx, int val) {
    while (idx <= n) { bit[idx] += val; idx += idx & -idx; }
}

int sum(int idx) {
    int ans = 0;
    while (idx > 0) { ans += bit[idx]; idx -= idx & -idx; }
    return ans;
}

int main(void) {
    int q, x, type, val;
    printf("Enter size and queries: ");
    scanf("%d %d", &n, &q);
    for (int i = 1; i <= n; i++) { scanf("%d", &x); add(i, x); }
    while (q--) {
        scanf("%d %d", &type, &x);
        if (type == 1) { scanf("%d", &val); add(x, val); }
        else printf("%d\n", sum(x));
    }
    return 0;
}
