/*
Problem 048: Check whether a number is a Harshad number.
*/
#include <stdio.h>

int main(void) {
    int n, temp, sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    if (sum != 0 && n % sum == 0) {
        printf("Harshad number\n");
    } else {
        printf("Not a Harshad number\n");
    }
    return 0;
}
