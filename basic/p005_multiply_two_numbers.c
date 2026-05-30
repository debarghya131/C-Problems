/*
Problem 005: Read two integers and print their product.
*/
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Product = %d\n", a * b);
    return 0;
}
