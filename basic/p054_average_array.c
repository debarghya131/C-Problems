/*
Problem 054: Find the average of elements in an array.
*/
#include <stdio.h>

int main(void) {
    int n, arr[100];
    double sum = 0.0;
    printf("Enter array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    if (n > 0) {
        printf("Average = %.2f\n", sum / n);
    }
    return 0;
}
