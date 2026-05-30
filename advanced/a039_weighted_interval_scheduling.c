/*
Problem 039: Find maximum profit from non-overlapping weighted intervals.
*/
#include <stdio.h>

struct Job { int start, end, profit; };

int main(void) {
    int n, dp[100];
    struct Job job[100];
    printf("Enter job count: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d %d %d", &job[i].start, &job[i].end, &job[i].profit);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (job[i].end > job[j].end) { struct Job t = job[i]; job[i] = job[j]; job[j] = t; }
    for (int i = 0; i < n; i++) {
        dp[i] = job[i].profit;
        for (int j = 0; j < i; j++)
            if (job[j].end <= job[i].start && dp[j] + job[i].profit > dp[i])
                dp[i] = dp[j] + job[i].profit;
        if (i > 0 && dp[i - 1] > dp[i]) dp[i] = dp[i - 1];
    }
    printf("Maximum profit = %d\n", dp[n - 1]);
    return 0;
}
