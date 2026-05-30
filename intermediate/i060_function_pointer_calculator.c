/*
Problem 060: Build a calculator using function pointers.
*/
#include <stdio.h>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }

int main(void) {
    int a, b, choice;
    int (*operation[3])(int, int) = {add, subtract, multiply};
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("1.Add 2.Subtract 3.Multiply: ");
    scanf("%d", &choice);
    if (choice >= 1 && choice <= 3) {
        printf("Result = %d\n", operation[choice - 1](a, b));
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
