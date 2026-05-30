/*
Problem 007: Detect a cycle in a directed graph using DFS colors.
*/
#include <stdio.h>

#define MAX 100

int n, adj[MAX][MAX], color[MAX];

int dfs(int u) {
    color[u] = 1;
    for (int v = 0; v < n; v++) {
        if (!adj[u][v]) continue;
        if (color[v] == 1) return 1;
        if (color[v] == 0 && dfs(v)) return 1;
    }
    color[u] = 2;
    return 0;
}

int main(void) {
    int m;
    printf("Enter vertices and edges: ");
    scanf("%d %d", &n, &m);
    for (int i = 0; i < m; i++) {
        int u, v; scanf("%d %d", &u, &v); adj[u][v] = 1;
    }
    for (int i = 0; i < n; i++)
        if (color[i] == 0 && dfs(i)) {
            printf("Cycle detected\n");
            return 0;
        }
    printf("No cycle\n");
    return 0;
}
