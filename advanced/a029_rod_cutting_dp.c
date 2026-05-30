/*
Problem 029: Find maximum profit in rod cutting.
*/
#include <stdio.h>

int main(void) {
    int n, price[101], dp[101] = {0};
    printf("Enter rod length: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &price[i]);
    for (int len = 1; len <= n; len++)
        for (int cut = 1; cut <= len; cut++)
            if (price[cut] + dp[len - cut] > dp[len])
                dp[len] = price[cut] + dp[len - cut];
    printf("Maximum profit = %d\n", dp[n]);
    return 0;
}
