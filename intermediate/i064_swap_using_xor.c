/*
Problem 064: Swap two integers using XOR.
*/
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    if (a != b) {
        a ^= b;
        b ^= a;
        a ^= b;
    }
    printf("%d %d\n", a, b);
    return 0;
}
