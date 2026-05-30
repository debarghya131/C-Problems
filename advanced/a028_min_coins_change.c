/*
Problem 028: Find the minimum number of coins needed for an amount.
*/
#include <stdio.h>

#define INF 1000000
#define MAXA 1000

int main(void) {
    int n, amount, coin[100], dp[MAXA + 1];
    printf("Enter coin count and amount: ");
    scanf("%d %d", &n, &amount);
    for (int i = 0; i < n; i++) scanf("%d", &coin[i]);
    for (int i = 0; i <= amount; i++) dp[i] = INF;
    dp[0] = 0;
    for (int s = 1; s <= amount; s++)
        for (int i = 0; i < n; i++)
            if (coin[i] <= s && dp[s - coin[i]] + 1 < dp[s])
                dp[s] = dp[s - coin[i]] + 1;
    printf(dp[amount] == INF ? "Not possible\n" : "Minimum coins = %d\n", dp[amount]);
    return 0;
}
