/*
Problem 065: Print the transpose of a 3x3 matrix.
*/
#include <stdio.h>

int main(void) {
    int matrix[3][3];
    printf("Enter 3x3 matrix: ");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", matrix[j][i]);
        }
        printf("\n");
    }
    return 0;
}
