/*
Problem 010: Read base and height and print the area of a triangle.
*/
#include <stdio.h>

int main(void) {
    double base, height;
    printf("Enter base and height: ");
    scanf("%lf %lf", &base, &height);
    printf("Area = %.2f\n", 0.5 * base * height);
    return 0;
}
