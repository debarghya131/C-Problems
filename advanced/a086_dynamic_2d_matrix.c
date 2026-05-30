/*
Problem 086: Allocate a 2D matrix dynamically and print row sums.
*/
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows, cols;
    scanf("%d %d", &rows, &cols);
    int **a = (int **)malloc((size_t)rows * sizeof(int *));
    for (int i = 0; i < rows; i++) a[i] = (int *)malloc((size_t)cols * sizeof(int));
    for (int i = 0; i < rows; i++) {
        int sum = 0;
        for (int j = 0; j < cols; j++) { scanf("%d", &a[i][j]); sum += a[i][j]; }
        printf("Row %d sum = %d\n", i, sum);
    }
    for (int i = 0; i < rows; i++) free(a[i]);
    free(a);
    return 0;
}
