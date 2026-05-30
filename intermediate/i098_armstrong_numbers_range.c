/*
Problem 098: Print Armstrong numbers in a given range.
*/
#include <stdio.h>

int isArmstrong(int n) {
    int temp = n, digits = 0, sum = 0;
    if (temp == 0) digits = 1;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) power *= digit;
        sum += power;
        temp /= 10;
    }
    return sum == n;
}

int main(void) {
    int start, end;
    printf("Enter range: ");
    scanf("%d %d", &start, &end);
    for (int n = start; n <= end; n++) {
        if (isArmstrong(n)) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
