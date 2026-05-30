/*
Problem 011: Convert Celsius temperature to Fahrenheit.
*/
#include <stdio.h>

int main(void) {
    double celsius;
    printf("Enter Celsius: ");
    scanf("%lf", &celsius);
    printf("Fahrenheit = %.2f\n", (celsius * 9.0 / 5.0) + 32.0);
    return 0;
}
