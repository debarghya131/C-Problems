/*
Problem 097: Convert a decimal number to binary.
*/
#include <stdio.h>

int main(void) {
    int n, binary[32], index = 0;
    printf("Enter a non-negative decimal number: ");
    scanf("%d", &n);
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    while (n > 0) {
        binary[index] = n % 2;
        n /= 2;
        index++;
    }
    for (int i = index - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");
    return 0;
}
