/*
Problem 015: Print all pairs in an array with a given sum.
*/
#include <stdio.h>

int main(void) {
    int n, a[100], target, found = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter target sum: ");
    scanf("%d", &target);
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] + a[j] == target) {
                printf("(%d, %d)\n", a[i], a[j]);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("No pair found\n");
    }
    return 0;
}
