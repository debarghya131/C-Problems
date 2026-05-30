/*
Problem 021: If an element is zero, set its whole row and column to zero.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[10][10], zeroRow[10] = {0}, zeroCol[10] = {0};
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0) {
                zeroRow[i] = 1;
                zeroCol[j] = 1;
            }
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", (zeroRow[i] || zeroCol[j]) ? 0 : a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
