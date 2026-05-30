/*
Problem 063: Merge two arrays into one array.
*/
#include <stdio.h>

int main(void) {
    int n, m, a[100], b[100], merged[200];
    printf("Enter sizes of two arrays: ");
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        merged[i] = a[i];
    }
    for (int i = 0; i < m; i++) {
        scanf("%d", &b[i]);
        merged[n + i] = b[i];
    }
    for (int i = 0; i < n + m; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");
    return 0;
}
