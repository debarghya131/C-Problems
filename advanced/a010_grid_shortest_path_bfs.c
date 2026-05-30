/*
Problem 010: Find shortest path length in a 0/1 grid using BFS. 0 is open, 1 is blocked.
*/
#include <stdio.h>

#define MAX 50

struct Cell { int r, c, d; };

int main(void) {
    int rows, cols, grid[MAX][MAX], seen[MAX][MAX] = {{0}};
    int dr[] = {-1, 1, 0, 0}, dc[] = {0, 0, -1, 1};
    struct Cell q[MAX * MAX];
    printf("Enter rows and cols: ");
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &grid[i][j]);
    int front = 0, rear = 0;
    q[rear++] = (struct Cell){0, 0, 0}; seen[0][0] = 1;
    while (front < rear) {
        struct Cell cur = q[front++];
        if (cur.r == rows - 1 && cur.c == cols - 1) { printf("Distance = %d\n", cur.d); return 0; }
        for (int k = 0; k < 4; k++) {
            int nr = cur.r + dr[k], nc = cur.c + dc[k];
            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && !grid[nr][nc] && !seen[nr][nc]) {
                seen[nr][nc] = 1; q[rear++] = (struct Cell){nr, nc, cur.d + 1};
            }
        }
    }
    printf("No path\n");
    return 0;
}
