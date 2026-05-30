/*
Problem 048: Check whether parentheses and brackets are balanced.
*/
#include <stdio.h>

int matches(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int main(void) {
    char str[200], stack[200];
    int top = -1;
    printf("Enter bracket expression: ");
    scanf("%199s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '(' || str[i] == '[' || str[i] == '{') {
            stack[++top] = str[i];
        } else if (str[i] == ')' || str[i] == ']' || str[i] == '}') {
            if (top == -1 || !matches(stack[top--], str[i])) {
                printf("Not balanced\n");
                return 0;
            }
        }
    }
    printf(top == -1 ? "Balanced\n" : "Not balanced\n");
    return 0;
}
