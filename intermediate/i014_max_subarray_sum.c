/*
Problem 014: Find the maximum subarray sum using Kadane's algorithm.
*/
#include <stdio.h>

int main(void) {
    int n, a[100], current, best;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    current = best = a[0];
    for (int i = 1; i < n; i++) {
        current = a[i] > current + a[i] ? a[i] : current + a[i];
        best = best > current ? best : current;
    }
    printf("Maximum subarray sum = %d\n", best);
    return 0;
}
