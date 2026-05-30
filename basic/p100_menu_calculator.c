/*
Problem 100: Build a menu-driven calculator for basic arithmetic.
*/
#include <stdio.h>

int main(void) {
    int choice;
    double a, b;
    do {
        printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);
        }
        switch (choice) {
            case 1:
                printf("Result = %.2f\n", a + b);
                break;
            case 2:
                printf("Result = %.2f\n", a - b);
                break;
            case 3:
                printf("Result = %.2f\n", a * b);
                break;
            case 4:
                if (b == 0) {
                    printf("Division by zero is not allowed.\n");
                } else {
                    printf("Result = %.2f\n", a / b);
                }
                break;
            case 0:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 0);
    return 0;
}
