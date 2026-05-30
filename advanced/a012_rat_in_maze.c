/*
Problem 012: Find one path through a maze using backtracking. 1 is open, 0 is blocked.
*/
#include <stdio.h>

#define MAX 10

int n, maze[MAX][MAX], path[MAX][MAX];

int solve(int r, int c) {
    if (r == n - 1 && c == n - 1 && maze[r][c]) { path[r][c] = 1; return 1; }
    if (r < 0 || c < 0 || r >= n || c >= n || !maze[r][c] || path[r][c]) return 0;
    path[r][c] = 1;
    if (solve(r + 1, c) || solve(r, c + 1) || solve(r - 1, c) || solve(r, c - 1)) return 1;
    path[r][c] = 0;
    return 0;
}

int main(void) {
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &maze[i][j]);
    if (solve(0, 0)) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) printf("%d ", path[i][j]);
            printf("\n");
        }
    } else printf("No path\n");
    return 0;
}
