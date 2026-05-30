/*
Problem 029: Read n and print the sum of even numbers from 1 to n.
*/
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum = %lld\n", sum);
    return 0;
}
