/*
Problem 033: Count ways to parenthesize a boolean expression to true.
Expression symbols are T/F and operators are &, |, ^.
*/
#include <stdio.h>
#include <string.h>

#define MAX 50

int main(void) {
    char expr[MAX];
    long long T[MAX][MAX] = {{0}}, F[MAX][MAX] = {{0}};
    scanf("%49s", expr);
    int n = ((int)strlen(expr) + 1) / 2;
    for (int i = 0; i < n; i++) {
        T[i][i] = expr[2 * i] == 'T';
        F[i][i] = expr[2 * i] == 'F';
    }
    for (int len = 2; len <= n; len++)
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            for (int k = i; k < j; k++) {
                char op = expr[2 * k + 1];
                long long lt = T[i][k], lf = F[i][k], rt = T[k + 1][j], rf = F[k + 1][j];
                if (op == '&') { T[i][j] += lt * rt; F[i][j] += lt * rf + lf * rt + lf * rf; }
                if (op == '|') { T[i][j] += lt * rt + lt * rf + lf * rt; F[i][j] += lf * rf; }
                if (op == '^') { T[i][j] += lt * rf + lf * rt; F[i][j] += lt * rt + lf * rf; }
            }
        }
    printf("Ways = %lld\n", T[0][n - 1]);
    return 0;
}
