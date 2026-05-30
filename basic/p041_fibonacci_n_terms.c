/*
Problem 041: Print the first n terms of the Fibonacci series.
*/
#include <stdio.h>

int main(void) {
    int n;
    long long a = 0, b = 1;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        printf("%lld ", a);
        long long next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
