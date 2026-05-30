/*
Problem 061: Find the second largest element in an array.
*/
#include <stdio.h>

int main(void) {
    int n, arr[100], largest, second;
    printf("Enter array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    largest = second = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }
    printf("Second largest = %d\n", second);
    return 0;
}
