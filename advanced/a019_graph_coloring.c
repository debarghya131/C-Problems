/*
Problem 019: Check whether a graph can be colored using m colors.
*/
#include <stdio.h>

#define MAX 20

int n, m, adj[MAX][MAX], color[MAX];

int safe(int v, int c) {
    for (int i = 0; i < n; i++) if (adj[v][i] && color[i] == c) return 0;
    return 1;
}

int solve(int v) {
    if (v == n) return 1;
    for (int c = 1; c <= m; c++) {
        if (safe(v, c)) {
            color[v] = c;
            if (solve(v + 1)) return 1;
            color[v] = 0;
        }
    }
    return 0;
}

int main(void) {
    int edges;
    printf("Enter vertices, edges, colors: ");
    scanf("%d %d %d", &n, &edges, &m);
    for (int i = 0; i < edges; i++) { int u, v; scanf("%d %d", &u, &v); adj[u][v] = adj[v][u] = 1; }
    if (solve(0)) { for (int i = 0; i < n; i++) printf("%d ", color[i]); printf("\n"); }
    else printf("No coloring possible\n");
    return 0;
}
