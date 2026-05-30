/*
Problem 053: Search an element using recursive binary search.
*/
#include <stdio.h>

int binarySearch(int a[], int low, int high, int key) {
    if (low > high) {
        return -1;
    }
    int mid = low + (high - low) / 2;
    if (a[mid] == key) {
        return mid;
    }
    if (a[mid] < key) {
        return binarySearch(a, mid + 1, high, key);
    }
    return binarySearch(a, low, mid - 1, key);
}

int main(void) {
    int n, a[100], key;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter key: ");
    scanf("%d", &key);
    printf("Index = %d\n", binarySearch(a, 0, n - 1, key));
    return 0;
}
