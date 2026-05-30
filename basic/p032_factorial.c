/*
Problem 032: Read n and print n factorial.
*/
#include <stdio.h>

int main(void) {
    int n;
    unsigned long long fact = 1;
    printf("Enter n: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        fact *= (unsigned long long)i;
    }
    printf("Factorial = %llu\n", fact);
    return 0;
}
