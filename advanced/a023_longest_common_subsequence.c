/*
Problem 023: Find the length of the longest common subsequence.
*/
#include <stdio.h>
#include <string.h>

#define MAX 200

int main(void) {
    char a[MAX], b[MAX];
    int dp[MAX][MAX] = {{0}};
    scanf("%199s %199s", a, b);
    int n = (int)strlen(a), m = (int)strlen(b);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            dp[i][j] = a[i - 1] == b[j - 1] ? dp[i - 1][j - 1] + 1 :
                       (dp[i - 1][j] > dp[i][j - 1] ? dp[i - 1][j] : dp[i][j - 1]);
    printf("LCS length = %d\n", dp[n][m]);
    return 0;
}
