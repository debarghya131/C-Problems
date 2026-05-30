/*
Problem 088: Convert an infix expression to postfix form.
*/
#include <ctype.h>
#include <stdio.h>

int prec(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

int main(void) {
    char s[200], st[100]; int top = -1;
    scanf("%199s", s);
    for (int i = 0; s[i]; i++) {
        if (isalnum((unsigned char)s[i])) printf("%c", s[i]);
        else if (s[i] == '(') st[++top] = s[i];
        else if (s[i] == ')') {
            while (top >= 0 && st[top] != '(') printf("%c", st[top--]);
            top--;
        } else {
            while (top >= 0 && prec(st[top]) >= prec(s[i])) printf("%c", st[top--]);
            st[++top] = s[i];
        }
    }
    while (top >= 0) printf("%c", st[top--]);
    printf("\n");
    return 0;
}
