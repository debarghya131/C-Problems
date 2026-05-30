/*
Problem 040: Find the cost of an optimal binary search tree.
*/
#include <limits.h>
#include <stdio.h>

#define MAX 50

int sum(int freq[], int i, int j) {
    int s = 0;
    for (int k = i; k <= j; k++) s += freq[k];
    return s;
}

int main(void) {
    int n, freq[MAX], dp[MAX][MAX] = {{0}};
    printf("Enter key count: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &freq[i]);
    for (int i = 0; i < n; i++) dp[i][i] = freq[i];
    for (int len = 2; len <= n; len++)
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            dp[i][j] = INT_MAX;
            for (int r = i; r <= j; r++) {
                int cost = (r > i ? dp[i][r - 1] : 0) + (r < j ? dp[r + 1][j] : 0) + sum(freq, i, j);
                if (cost < dp[i][j]) dp[i][j] = cost;
            }
        }
    printf("Optimal cost = %d\n", dp[0][n - 1]);
    return 0;
}
