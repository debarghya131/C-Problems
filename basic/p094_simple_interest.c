/*
Problem 094: Calculate simple interest.
*/
#include <stdio.h>

int main(void) {
    double principal, rate, time;
    printf("Enter principal, rate, and time: ");
    scanf("%lf %lf %lf", &principal, &rate, &time);
    printf("Simple interest = %.2f\n", (principal * rate * time) / 100.0);
    return 0;
}
