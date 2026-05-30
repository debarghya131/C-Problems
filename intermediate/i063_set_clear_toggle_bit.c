/*
Problem 063: Set, clear, and toggle a selected bit.
*/
#include <stdio.h>

int main(void) {
    unsigned int n, pos;
    printf("Enter number and bit position: ");
    scanf("%u %u", &n, &pos);
    printf("Set = %u\n", n | (1U << pos));
    printf("Clear = %u\n", n & ~(1U << pos));
    printf("Toggle = %u\n", n ^ (1U << pos));
    return 0;
}
