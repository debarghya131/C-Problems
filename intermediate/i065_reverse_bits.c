/*
Problem 065: Reverse the bits of an 8-bit number.
*/
#include <stdio.h>

int main(void) {
    unsigned int n, reversed = 0;
    printf("Enter number from 0 to 255: ");
    scanf("%u", &n);
    for (int i = 0; i < 8; i++) {
        reversed = (reversed << 1) | (n & 1U);
        n >>= 1;
    }
    printf("Reversed bits value = %u\n", reversed);
    return 0;
}
