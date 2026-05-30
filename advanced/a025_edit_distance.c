/*
Problem 025: Find edit distance between two strings.
*/
#include <stdio.h>
#include <string.h>

#define MAX 120

int min3(int a, int b, int c) {
    int m = a < b ? a : b;
    return m < c ? m : c;
}

int main(void) {
    char a[MAX], b[MAX];
    int dp[MAX][MAX];
    scanf("%119s %119s", a, b);
    int n = (int)strlen(a), m = (int)strlen(b);
    for (int i = 0; i <= n; i++) dp[i][0] = i;
    for (int j = 0; j <= m; j++) dp[0][j] = j;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            dp[i][j] = a[i - 1] == b[j - 1] ? dp[i - 1][j - 1] :
                       1 + min3(dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]);
    printf("Edit distance = %d\n", dp[n][m]);
    return 0;
}
