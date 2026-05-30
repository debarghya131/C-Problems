/*
Problem 052: Find the smallest element in an array.
*/
#include <stdio.h>

int main(void) {
    int n, arr[100], smallest;
    printf("Enter array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    smallest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }
    printf("Smallest = %d\n", smallest);
    return 0;
}
