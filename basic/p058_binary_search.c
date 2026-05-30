/*
Problem 058: Search for an element in a sorted array using binary search.
*/
#include <stdio.h>

int main(void) {
    int n, arr[100], key, low, high, found = -1;
    printf("Enter sorted array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter key: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) {
            found = mid;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (found == -1) {
        printf("Not found\n");
    } else {
        printf("Found at index %d\n", found);
    }
    return 0;
}
