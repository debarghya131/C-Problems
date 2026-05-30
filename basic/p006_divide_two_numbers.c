/*
Problem 006: Read two numbers and print their quotient.
*/
#include <stdio.h>

int main(void) {
    double a, b;
    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);
    if (b == 0) {
        printf("Division by zero is not allowed.\n");
    } else {
        printf("Quotient = %.2f\n", a / b);
    }
    return 0;
}
