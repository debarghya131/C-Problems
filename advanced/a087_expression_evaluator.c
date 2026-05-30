/*
Problem 087: Evaluate an expression containing non-negative integers, +, -, *, and /.
No parentheses are used.
*/
#include <ctype.h>
#include <stdio.h>

int apply(int a, int b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    return a / b;
}

int prec(char op) { return op == '+' || op == '-' ? 1 : 2; }

int main(void) {
    char s[200], ops[100]; int values[100], vt = -1, ot = -1;
    fgets(s, sizeof(s), stdin);
    for (int i = 0; s[i]; i++) {
        if (isspace((unsigned char)s[i])) continue;
        if (isdigit((unsigned char)s[i])) {
            int num = 0;
            while (isdigit((unsigned char)s[i])) num = num * 10 + s[i++] - '0';
            i--; values[++vt] = num;
        } else {
            while (ot >= 0 && prec(ops[ot]) >= prec(s[i])) {
                int b = values[vt--], a = values[vt--];
                values[++vt] = apply(a, b, ops[ot--]);
            }
            ops[++ot] = s[i];
        }
    }
    while (ot >= 0) { int b = values[vt--], a = values[vt--]; values[++vt] = apply(a, b, ops[ot--]); }
    printf("%d\n", values[vt]);
    return 0;
}
