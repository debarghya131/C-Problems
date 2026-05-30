/*
Problem 085: Find the nth Fibonacci number using recursion.
*/
#include <stdio.h>

long long fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void) {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Please enter a non-negative number.\n");
    } else {
        printf("Fibonacci = %lld\n", fibonacci(n));
    }
    return 0;
}
