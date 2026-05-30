/*
Problem 023: Print the union of two sorted arrays.
*/
#include <stdio.h>

int main(void) {
    int n, m, a[100], b[100], i = 0, j = 0;
    printf("Enter sizes: ");
    scanf("%d %d", &n, &m);
    for (int x = 0; x < n; x++) scanf("%d", &a[x]);
    for (int x = 0; x < m; x++) scanf("%d", &b[x]);
    while (i < n && j < m) {
        if (a[i] < b[j]) {
            printf("%d ", a[i++]);
        } else if (b[j] < a[i]) {
            printf("%d ", b[j++]);
        } else {
            printf("%d ", a[i]);
            i++;
            j++;
        }
    }
    while (i < n) printf("%d ", a[i++]);
    while (j < m) printf("%d ", b[j++]);
    printf("\n");
    return 0;
}
