/*
Problem 030: Read n and print the sum of odd numbers from 1 to n.
*/
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum = %lld\n", sum);
    return 0;
}
