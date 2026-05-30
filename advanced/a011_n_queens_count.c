/*
Problem 011: Count solutions for the N-Queens problem.
*/
#include <stdio.h>

#define MAX 15

int n, col[MAX], diag1[2 * MAX], diag2[2 * MAX], count;

void solve(int row) {
    if (row == n) { count++; return; }
    for (int c = 0; c < n; c++) {
        if (!col[c] && !diag1[row + c] && !diag2[row - c + n]) {
            col[c] = diag1[row + c] = diag2[row - c + n] = 1;
            solve(row + 1);
            col[c] = diag1[row + c] = diag2[row - c + n] = 0;
        }
    }
}

int main(void) {
    printf("Enter n: ");
    scanf("%d", &n);
    solve(0);
    printf("Solutions = %d\n", count);
    return 0;
}
