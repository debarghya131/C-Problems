/*
Problem 050: Convert a numeric string to an integer without using atoi.
*/
#include <stdio.h>

int main(void) {
    char str[50];
    int i = 0, sign = 1, number = 0;
    printf("Enter numeric string: ");
    scanf("%49s", str);
    if (str[0] == '-') {
        sign = -1;
        i = 1;
    }
    for (; str[i] != '\0'; i++) {
        if (str[i] < '0' || str[i] > '9') {
            printf("Invalid input\n");
            return 0;
        }
        number = number * 10 + (str[i] - '0');
    }
    printf("Integer = %d\n", sign * number);
    return 0;
}
