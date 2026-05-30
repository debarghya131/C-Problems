/*
Problem 083: Pick one random item from a stream using reservoir sampling.
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n, x, chosen = 0;
    srand((unsigned int)time(NULL));
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &x);
        if (rand() % i == 0) chosen = x;
    }
    printf("Chosen = %d\n", chosen);
    return 0;
}
