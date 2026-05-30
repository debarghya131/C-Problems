/*
Problem 047: Check whether a number is a neon number.
*/
#include <stdio.h>

int main(void) {
    int n, square, sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    square = n * n;
    while (square > 0) {
        sum += square % 10;
        square /= 10;
    }
    if (sum == n) {
        printf("Neon number\n");
    } else {
        printf("Not a neon number\n");
    }
    return 0;
}
