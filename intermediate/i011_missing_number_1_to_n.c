/*
Problem 011: Find the missing number from an array containing values 1 to n.
*/
#include <stdio.h>

int main(void) {
    int n, value;
    long long expected, actual = 0;
    printf("Enter n and then n-1 numbers: ");
    scanf("%d", &n);
    expected = (long long)n * (n + 1) / 2;
    for (int i = 0; i < n - 1; i++) {
        scanf("%d", &value);
        actual += value;
    }
    printf("Missing number = %lld\n", expected - actual);
    return 0;
}
