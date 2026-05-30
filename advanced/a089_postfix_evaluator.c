/*
Problem 089: Evaluate a postfix expression with single-digit operands.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char s[200]; int st[100], top = -1;
    scanf("%199s", s);
    for (int i = 0; s[i]; i++) {
        if (isdigit((unsigned char)s[i])) st[++top] = s[i] - '0';
        else {
            int b = st[top--], a = st[top--];
            if (s[i] == '+') st[++top] = a + b;
            else if (s[i] == '-') st[++top] = a - b;
            else if (s[i] == '*') st[++top] = a * b;
            else st[++top] = a / b;
        }
    }
    printf("%d\n", st[top]);
    return 0;
}
