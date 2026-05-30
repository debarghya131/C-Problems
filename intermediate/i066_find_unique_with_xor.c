/*
Problem 066: Find the element that appears once when others appear twice.
*/
#include <stdio.h>

int main(void) {
    int n, value, unique = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        unique ^= value;
    }
    printf("Unique element = %d\n", unique);
    return 0;
}
