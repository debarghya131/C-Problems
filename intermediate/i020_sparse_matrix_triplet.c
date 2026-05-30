/*
Problem 020: Convert a matrix to sparse triplet form.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[10][10], nonZero = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] != 0) {
                nonZero++;
            }
        }
    }
    printf("row col value\n");
    printf("%d %d %d\n", rows, cols, nonZero);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (a[i][j] != 0) {
                printf("%d %d %d\n", i, j, a[i][j]);
            }
        }
    }
    return 0;
}
