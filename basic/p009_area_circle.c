/*
Problem 009: Read radius and print the area of a circle.
*/
#include <stdio.h>

int main(void) {
    const double pi = 3.14159;
    double radius;
    printf("Enter radius: ");
    scanf("%lf", &radius);
    printf("Area = %.2f\n", pi * radius * radius);
    return 0;
}
