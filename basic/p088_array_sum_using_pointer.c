/*
Problem 088: Find the sum of array elements using a pointer.
*/
#include <stdio.h>

int main(void) {
    int n, arr[100], sum = 0;
    int *ptr = arr;
    printf("Enter array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", ptr + i);
        sum += *(ptr + i);
    }
    printf("Sum = %d\n", sum);
    return 0;
}
