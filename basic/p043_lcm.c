/*
Problem 043: Find the least common multiple of two integers.
*/
#include <stdio.h>

int main(void) {
    int a, b, x, y;
    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);
    x = a;
    y = b;
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }
    printf("LCM = %d\n", (a * b) / x);
    return 0;
}
