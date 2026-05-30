/*
Problem 050: Read n numbers and print their average.
*/
#include <stdio.h>

int main(void) {
    int n;
    double value, sum = 0.0;
    printf("Enter count: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%lf", &value);
        sum += value;
    }
    if (n > 0) {
        printf("Average = %.2f\n", sum / n);
    } else {
        printf("Count must be positive.\n");
    }
    return 0;
}
