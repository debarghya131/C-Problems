/*
Problem 036: Find minimum jumps to reach the end of an array.
*/
#include <stdio.h>

int main(void) {
    int n, a[1000], jumps = 0, currentEnd = 0, farthest = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n - 1; i++) {
        if (i + a[i] > farthest) farthest = i + a[i];
        if (i == currentEnd) { jumps++; currentEnd = farthest; }
    }
    printf("Minimum jumps = %d\n", jumps);
    return 0;
}
