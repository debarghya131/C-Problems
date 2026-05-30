/*
Problem 083: Find the largest of two integers using a function.
*/
#include <stdio.h>

int largest(int a, int b) {
    return a > b ? a : b;
}

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Largest = %d\n", largest(a, b));
    return 0;
}
