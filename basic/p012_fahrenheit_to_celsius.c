/*
Problem 012: Convert Fahrenheit temperature to Celsius.
*/
#include <stdio.h>

int main(void) {
    double fahrenheit;
    printf("Enter Fahrenheit: ");
    scanf("%lf", &fahrenheit);
    printf("Celsius = %.2f\n", (fahrenheit - 32.0) * 5.0 / 9.0);
    return 0;
}
