/*
Problem 027: Count ways to make an amount using coin change DP.
*/
#include <stdio.h>

#define MAXA 1000

int main(void) {
    int n, amount, coin[100];
    long long dp[MAXA + 1] = {0};
    printf("Enter coin count and amount: ");
    scanf("%d %d", &n, &amount);
    for (int i = 0; i < n; i++) scanf("%d", &coin[i]);
    dp[0] = 1;
    for (int i = 0; i < n; i++)
        for (int s = coin[i]; s <= amount; s++)
            dp[s] += dp[s - coin[i]];
    printf("Ways = %lld\n", dp[amount]);
    return 0;
}
