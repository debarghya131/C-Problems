/*
Problem 004: Search an element in a sorted array using iterative binary search.
*/
#include <stdio.h>

int main(void) {
    int n, key, a[100], low, high, index = -1;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter key: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == key) {
            index = mid;
            break;
        }
        if (a[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    printf("Index = %d\n", index);
    return 0;
}
