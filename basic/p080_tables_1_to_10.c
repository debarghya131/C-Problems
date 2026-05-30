/*
Problem 080: Print multiplication tables from 1 to 10.
*/
#include <stdio.h>

int main(void) {
    for (int n = 1; n <= 10; n++) {
        printf("Table of %d\n", n);
        for (int i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", n, i, n * i);
        }
        printf("\n");
    }
    return 0;
}
