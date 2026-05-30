/*
Problem 057: Search for an element in an array using linear search.
*/
#include <stdio.h>

int main(void) {
    int n, arr[100], key, position = -1;
    printf("Enter array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter key: ");
    scanf("%d", &key);
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            position = i;
            break;
        }
    }
    if (position == -1) {
        printf("Not found\n");
    } else {
        printf("Found at index %d\n", position);
    }
    return 0;
}
