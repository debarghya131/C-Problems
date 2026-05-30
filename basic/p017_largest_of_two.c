/*
Problem 017: Find the largest of two integers.
*/
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    if (a > b) {
        printf("Largest = %d\n", a);
    } else {
        printf("Largest = %d\n", b);
    }
    return 0;
}
