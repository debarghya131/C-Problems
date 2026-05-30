/*
Problem 084: Implement a tiny Bloom filter for integer membership checks.
*/
#include <stdio.h>

#define SIZE 1009

int bits[SIZE];

int h1(int x) { return (x * 31 + 7) % SIZE; }
int h2(int x) { return (x * 97 + 13) % SIZE; }

int main(void) {
    int n, q, x;
    scanf("%d", &n);
    while (n--) { scanf("%d", &x); bits[h1(x)] = bits[h2(x)] = 1; }
    scanf("%d", &q);
    while (q--) {
        scanf("%d", &x);
        printf(bits[h1(x)] && bits[h2(x)] ? "Maybe present\n" : "Definitely absent\n");
    }
    return 0;
}
