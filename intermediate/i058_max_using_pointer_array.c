/*
Problem 058: Find maximum element of an array using pointer arithmetic.
*/
#include <stdio.h>

int main(void) {
    int n, a[100], max;
    int *ptr = a;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", ptr + i);
    max = *ptr;
    for (int i = 1; i < n; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }
    printf("Maximum = %d\n", max);
    return 0;
}
