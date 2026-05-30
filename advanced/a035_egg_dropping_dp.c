/*
Problem 035: Find minimum trials in the egg dropping problem.
*/
#include <limits.h>
#include <stdio.h>

#define MAXE 20
#define MAXF 100

int main(void) {
    int eggs, floors, dp[MAXE][MAXF];
    printf("Enter eggs and floors: ");
    scanf("%d %d", &eggs, &floors);
    for (int e = 1; e <= eggs; e++) { dp[e][0] = 0; dp[e][1] = 1; }
    for (int f = 1; f <= floors; f++) dp[1][f] = f;
    for (int e = 2; e <= eggs; e++)
        for (int f = 2; f <= floors; f++) {
            dp[e][f] = INT_MAX;
            for (int x = 1; x <= f; x++) {
                int worst = dp[e - 1][x - 1] > dp[e][f - x] ? dp[e - 1][x - 1] : dp[e][f - x];
                if (worst + 1 < dp[e][f]) dp[e][f] = worst + 1;
            }
        }
    printf("Minimum trials = %d\n", dp[eggs][floors]);
    return 0;
}
