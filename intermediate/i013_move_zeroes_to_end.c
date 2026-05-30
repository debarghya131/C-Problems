/*
Problem 013: Move all zeroes in an array to the end while keeping order.
*/
#include <stdio.h>

int main(void) {
    int n, a[100], index = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            a[index++] = a[i];
        }
    }
    while (index < n) {
        a[index++] = 0;
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
