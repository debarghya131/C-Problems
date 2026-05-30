/*
Problem 026: Find minimum multiplication cost for matrix chain multiplication.
*/
#include <limits.h>
#include <stdio.h>

#define MAX 50

int main(void) {
    int n, p[MAX], dp[MAX][MAX] = {{0}};
    printf("Enter number of matrices: ");
    scanf("%d", &n);
    printf("Enter %d dimensions: ", n + 1);
    for (int i = 0; i <= n; i++) scanf("%d", &p[i]);
    for (int len = 2; len <= n; len++) {
        for (int i = 1; i <= n - len + 1; i++) {
            int j = i + len - 1;
            dp[i][j] = INT_MAX;
            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (cost < dp[i][j]) dp[i][j] = cost;
            }
        }
    }
    printf("Minimum cost = %d\n", dp[1][n]);
    return 0;
}
