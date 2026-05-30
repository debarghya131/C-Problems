/*
Problem 018: Try to solve Knight's Tour on an n x n board using backtracking.
*/
#include <stdio.h>

#define MAX 8

int n, board[MAX][MAX], dr[8] = {2,1,-1,-2,-2,-1,1,2}, dc[8] = {1,2,2,1,-1,-2,-2,-1};

int solve(int r, int c, int move) {
    if (move == n * n) return 1;
    for (int k = 0; k < 8; k++) {
        int nr = r + dr[k], nc = c + dc[k];
        if (nr >= 0 && nr < n && nc >= 0 && nc < n && board[nr][nc] == -1) {
            board[nr][nc] = move;
            if (solve(nr, nc, move + 1)) return 1;
            board[nr][nc] = -1;
        }
    }
    return 0;
}

int main(void) {
    printf("Enter n up to 8: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) board[i][j] = -1;
    board[0][0] = 0;
    if (solve(0, 0, 1))
        for (int i = 0; i < n; i++) { for (int j = 0; j < n; j++) printf("%2d ", board[i][j]); printf("\n"); }
    else printf("No tour found\n");
    return 0;
}
