/*
Problem 017: Print the transpose of a matrix.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
