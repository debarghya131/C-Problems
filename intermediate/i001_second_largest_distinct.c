/*
Problem 001: Find the second largest distinct element in an array.
*/
#include <limits.h>
#include <stdio.h>

int main(void) {
    int n, a[100], first = INT_MIN, second = INT_MIN;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] > first) {
            second = first;
            first = a[i];
        } else if (a[i] > second && a[i] != first) {
            second = a[i];
        }
    }
    if (second == INT_MIN) {
        printf("No second largest distinct element\n");
    } else {
        printf("Second largest = %d\n", second);
    }
    return 0;
}
