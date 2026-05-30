/*
Problem 018: Print a 3x3 matrix in spiral order.
*/
#include <stdio.h>

int main(void) {
    int a[3][3], top = 0, bottom = 2, left = 0, right = 2;
    printf("Enter 3x3 matrix: ");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    while (top <= bottom && left <= right) {
        for (int j = left; j <= right; j++) printf("%d ", a[top][j]);
        top++;
        for (int i = top; i <= bottom; i++) printf("%d ", a[i][right]);
        right--;
        for (int j = right; j >= left; j--) printf("%d ", a[bottom][j]);
        bottom--;
        for (int i = bottom; i >= top; i--) printf("%d ", a[i][left]);
        left++;
    }
    printf("\n");
    return 0;
}
