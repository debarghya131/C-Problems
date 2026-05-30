/*
Problem 097: Print prime numbers up to n using the Sieve of Eratosthenes.
*/
#include <stdio.h>

int main(void) {
    int n, prime[1001];
    printf("Enter n up to 1000: ");
    scanf("%d", &n);
    for (int i = 0; i <= n; i++) prime[i] = 1;
    prime[0] = prime[1] = 0;
    for (int p = 2; p * p <= n; p++) {
        if (prime[p]) {
            for (int multiple = p * p; multiple <= n; multiple += p) {
                prime[multiple] = 0;
            }
        }
    }
    for (int i = 2; i <= n; i++) {
        if (prime[i]) printf("%d ", i);
    }
    printf("\n");
    return 0;
}
