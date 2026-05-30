/*
Problem 019: Find primary and secondary diagonal sums of a square matrix.
*/
#include <stdio.h>

int main(void) {
    int n, a[10][10], primary = 0, secondary = 0;
    printf("Enter order: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (i == j) {
                primary += a[i][j];
            }
            if (i + j == n - 1) {
                secondary += a[i][j];
            }
        }
    }
    printf("Primary = %d, Secondary = %d\n", primary, secondary);
    return 0;
}
