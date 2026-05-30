/*
Problem 094: Add two complex numbers using structures.
*/
#include <stdio.h>

struct Complex {
    double real;
    double imag;
};

int main(void) {
    struct Complex a, b, sum;
    printf("Enter first complex number real and imaginary: ");
    scanf("%lf %lf", &a.real, &a.imag);
    printf("Enter second complex number real and imaginary: ");
    scanf("%lf %lf", &b.real, &b.imag);
    sum.real = a.real + b.real;
    sum.imag = a.imag + b.imag;
    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}
