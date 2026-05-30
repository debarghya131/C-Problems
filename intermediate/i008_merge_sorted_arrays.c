/*
Problem 008: Merge two sorted arrays into one sorted array.
*/
#include <stdio.h>

int main(void) {
    int n, m, a[100], b[100], c[200], i = 0, j = 0, k = 0;
    printf("Enter sizes: ");
    scanf("%d %d", &n, &m);
    for (int x = 0; x < n; x++) {
        scanf("%d", &a[x]);
    }
    for (int x = 0; x < m; x++) {
        scanf("%d", &b[x]);
    }
    while (i < n && j < m) {
        c[k++] = a[i] < b[j] ? a[i++] : b[j++];
    }
    while (i < n) {
        c[k++] = a[i++];
    }
    while (j < m) {
        c[k++] = b[j++];
    }
    for (i = 0; i < k; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");
    return 0;
}
