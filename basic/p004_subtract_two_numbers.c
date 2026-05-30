/*
Problem 004: Read two integers and print their difference.
*/
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Difference = %d\n", a - b);
    return 0;
}
