/*
Problem 084: Find factorial using recursion.
*/
#include <stdio.h>

unsigned long long factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return (unsigned long long)n * factorial(n - 1);
}

int main(void) {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial = %llu\n", factorial(n));
    }
    return 0;
}
