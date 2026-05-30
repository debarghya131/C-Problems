/*
Problem 062: Copy elements from one array to another.
*/
#include <stdio.h>

int main(void) {
    int n, source[100], copy[100];
    printf("Enter array size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &source[i]);
        copy[i] = source[i];
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", copy[i]);
    }
    printf("\n");
    return 0;
}
