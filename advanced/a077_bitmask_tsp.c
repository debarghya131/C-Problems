/*
Problem 077: Solve small travelling salesman problem using bitmask DP.
*/
#include <stdio.h>

#define INF 1000000000
#define MAX 12

int main(void) {
    int n, cost[MAX][MAX], dp[1 << MAX][MAX];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &cost[i][j]);
    for (int mask = 0; mask < (1 << n); mask++) for (int i = 0; i < n; i++) dp[mask][i] = INF;
    dp[1][0] = 0;
    for (int mask = 1; mask < (1 << n); mask++)
        for (int u = 0; u < n; u++) if (dp[mask][u] < INF)
            for (int v = 0; v < n; v++) if (!(mask & (1 << v)) && dp[mask][u] + cost[u][v] < dp[mask | (1 << v)][v])
                dp[mask | (1 << v)][v] = dp[mask][u] + cost[u][v];
    int ans = INF, full = (1 << n) - 1;
    for (int i = 1; i < n; i++) if (dp[full][i] + cost[i][0] < ans) ans = dp[full][i] + cost[i][0];
    printf("Minimum tour cost = %d\n", ans);
    return 0;
}
