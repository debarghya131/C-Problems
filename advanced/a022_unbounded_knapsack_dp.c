/*
Problem 022: Solve unbounded knapsack using dynamic programming.
*/
#include <stdio.h>

#define MAXW 1000

int main(void) {
    int n, W, wt[100], val[100], dp[MAXW + 1] = {0};
    printf("Enter items and capacity: ");
    scanf("%d %d", &n, &W);
    for (int i = 0; i < n; i++) scanf("%d %d", &wt[i], &val[i]);
    for (int w = 0; w <= W; w++)
        for (int i = 0; i < n; i++)
            if (wt[i] <= w && dp[w - wt[i]] + val[i] > dp[w])
                dp[w] = dp[w - wt[i]] + val[i];
    printf("Maximum value = %d\n", dp[W]);
    return 0;
}
