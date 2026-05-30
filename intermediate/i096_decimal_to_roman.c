/*
Problem 096: Convert a decimal number to Roman numerals.
*/
#include <stdio.h>

int main(void) {
    int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    char *symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    int n;
    printf("Enter number from 1 to 3999: ");
    scanf("%d", &n);
    for (int i = 0; i < 13; i++) {
        while (n >= values[i]) {
            printf("%s", symbols[i]);
            n -= values[i];
        }
    }
    printf("\n");
    return 0;
}
