/*
Problem 059: Allocate an array dynamically and find its sum.
*/
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    int *a = (int *)malloc((size_t)n * sizeof(int));
    if (a == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Sum = %lld\n", sum);
    free(a);
    return 0;
}
