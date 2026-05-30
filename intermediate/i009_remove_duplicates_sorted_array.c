/*
Problem 009: Remove duplicate values from a sorted array.
*/
#include <stdio.h>

int main(void) {
    int n, a[100], unique = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++) {
        if (i == 0 || a[i] != a[i - 1]) {
            a[unique++] = a[i];
        }
    }
    for (int i = 0; i < unique; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
