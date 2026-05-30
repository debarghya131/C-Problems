/*
Problem 051: Find the largest element in an array.
*/
#include <stdio.h>

int main(void) {
    int n, arr[100], largest;
    printf("Enter array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    printf("Largest = %d\n", largest);
    return 0;
}
