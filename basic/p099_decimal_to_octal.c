/*
Problem 099: Convert a decimal number to octal.
*/
#include <stdio.h>

int main(void) {
    int n, octal[32], index = 0;
    printf("Enter a non-negative decimal number: ");
    scanf("%d", &n);
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    while (n > 0) {
        octal[index] = n % 8;
        n /= 8;
        index++;
    }
    for (int i = index - 1; i >= 0; i--) {
        printf("%d", octal[i]);
    }
    printf("\n");
    return 0;
}
