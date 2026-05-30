/*
Problem 007: Read two integers and print the remainder.
*/
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    if (b == 0) {
        printf("Modulo by zero is not allowed.\n");
    } else {
        printf("Remainder = %d\n", a % b);
    }
    return 0;
}
