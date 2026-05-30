/*
Problem 061: Count set bits in an integer.
*/
#include <stdio.h>

int main(void) {
    unsigned int n;
    int count = 0;
    printf("Enter a number: ");
    scanf("%u", &n);
    while (n != 0) {
        n &= (n - 1);
        count++;
    }
    printf("Set bits = %d\n", count);
    return 0;
}
