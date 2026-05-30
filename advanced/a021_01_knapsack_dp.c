/*
Problem 021: Solve 0/1 knapsack using dynamic programming.
*/
#include <stdio.h>

#define MAXN 100
#define MAXW 1000

int max(int a, int b) { return a > b ? a : b; }

int main(void) {
    int n, W, wt[MAXN], val[MAXN], dp[MAXW + 1] = {0};
    printf("Enter items and capacity: ");
    scanf("%d %d", &n, &W);
    for (int i = 0; i < n; i++) scanf("%d %d", &wt[i], &val[i]);
    for (int i = 0; i < n; i++)
        for (int w = W; w >= wt[i]; w--)
            dp[w] = max(dp[w], dp[w - wt[i]] + val[i]);
    printf("Maximum value = %d\n", dp[W]);
    return 0;
}
