/*
Problem 031: Find longest palindromic subsequence length.
*/
#include <stdio.h>
#include <string.h>

#define MAX 200

int main(void) {
    char s[MAX];
    int dp[MAX][MAX] = {{0}};
    scanf("%199s", s);
    int n = (int)strlen(s);
    for (int i = n - 1; i >= 0; i--) {
        dp[i][i] = 1;
        for (int j = i + 1; j < n; j++)
            dp[i][j] = s[i] == s[j] ? dp[i + 1][j - 1] + 2 :
                       (dp[i + 1][j] > dp[i][j - 1] ? dp[i + 1][j] : dp[i][j - 1]);
    }
    printf("LPS length = %d\n", dp[0][n - 1]);
    return 0;
}
