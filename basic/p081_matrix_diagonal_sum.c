/*
Problem 081: Find the sum of the main diagonal of a 3x3 matrix.
*/
#include <stdio.h>

int main(void) {
    int matrix[3][3], sum = 0;
    printf("Enter 3x3 matrix: ");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
            if (i == j) {
                sum += matrix[i][j];
            }
        }
    }
    printf("Diagonal sum = %d\n", sum);
    return 0;
}
