/*
Problem 034: Find maximum product subarray.
*/
#include <stdio.h>

int main(void) {
    int n;
    long long x, maxEnd, minEnd, best;
    printf("Enter size: ");
    scanf("%d", &n);
    scanf("%lld", &x);
    maxEnd = minEnd = best = x;
    for (int i = 1; i < n; i++) {
        scanf("%lld", &x);
        if (x < 0) { long long t = maxEnd; maxEnd = minEnd; minEnd = t; }
        maxEnd = x > maxEnd * x ? x : maxEnd * x;
        minEnd = x < minEnd * x ? x : minEnd * x;
        if (maxEnd > best) best = maxEnd;
    }
    printf("Maximum product = %lld\n", best);
    return 0;
}
