/*
Problem 022: Find a saddle point in a matrix.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[10][10], found = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for (int i = 0; i < rows; i++) {
        int minCol = 0;
        for (int j = 1; j < cols; j++) {
            if (a[i][j] < a[i][minCol]) {
                minCol = j;
            }
        }
        int isLargest = 1;
        for (int r = 0; r < rows; r++) {
            if (a[r][minCol] > a[i][minCol]) {
                isLargest = 0;
            }
        }
        if (isLargest) {
            printf("Saddle point = %d\n", a[i][minCol]);
            found = 1;
        }
    }
    if (!found) {
        printf("No saddle point\n");
    }
    return 0;
}
