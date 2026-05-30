/*
Problem 053: Find the sum of all elements in an array.
*/
#include <stdio.h>

int main(void) {
    int n, arr[100];
    long long sum = 0;
    printf("Enter array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Sum = %lld\n", sum);
    return 0;
}
