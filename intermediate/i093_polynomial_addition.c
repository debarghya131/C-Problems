/*
Problem 093: Add two polynomials represented as coefficient arrays.
*/
#include <stdio.h>

int main(void) {
    int degree1, degree2, a[20] = {0}, b[20] = {0}, maxDegree;
    printf("Enter degrees of two polynomials: ");
    scanf("%d %d", &degree1, &degree2);
    printf("Enter coefficients of first polynomial: ");
    for (int i = degree1; i >= 0; i--) scanf("%d", &a[i]);
    printf("Enter coefficients of second polynomial: ");
    for (int i = degree2; i >= 0; i--) scanf("%d", &b[i]);
    maxDegree = degree1 > degree2 ? degree1 : degree2;
    for (int i = maxDegree; i >= 0; i--) {
        printf("%dx^%d", a[i] + b[i], i);
        if (i > 0) printf(" + ");
    }
    printf("\n");
    return 0;
}
