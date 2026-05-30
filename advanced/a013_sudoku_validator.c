/*
Problem 013: Validate whether a 9x9 Sudoku board is legal.
Use 0 for empty cells.
*/
#include <stdio.h>

int main(void) {
    int a[9][9], row[9][10] = {{0}}, col[9][10] = {{0}}, box[9][10] = {{0}};
    for (int i = 0; i < 9; i++)
        for (int j = 0; j < 9; j++)
            scanf("%d", &a[i][j]);
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            int x = a[i][j], b = (i / 3) * 3 + j / 3;
            if (x == 0) continue;
            if (x < 1 || x > 9 || row[i][x] || col[j][x] || box[b][x]) {
                printf("Invalid\n");
                return 0;
            }
            row[i][x] = col[j][x] = box[b][x] = 1;
        }
    }
    printf("Valid\n");
    return 0;
}
