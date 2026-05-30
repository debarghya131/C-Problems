/*
Problem 014: Generate all subsets of an array using bitmasking.
*/
#include <stdio.h>

int main(void) {
    int n, a[20];
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int mask = 0; mask < (1 << n); mask++) {
        printf("{ ");
        for (int i = 0; i < n; i++)
            if (mask & (1 << i)) printf("%d ", a[i]);
        printf("}\n");
    }
    return 0;
}
