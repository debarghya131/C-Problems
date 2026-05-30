/*
Problem 008: Count connected components in an undirected graph.
*/
#include <stdio.h>

#define MAX 100

int n, adj[MAX][MAX], seen[MAX];

void dfs(int u) {
    seen[u] = 1;
    for (int v = 0; v < n; v++)
        if (adj[u][v] && !seen[v]) dfs(v);
}

int main(void) {
    int m, components = 0;
    printf("Enter vertices and edges: ");
    scanf("%d %d", &n, &m);
    for (int i = 0; i < m; i++) {
        int u, v; scanf("%d %d", &u, &v); adj[u][v] = adj[v][u] = 1;
    }
    for (int i = 0; i < n; i++)
        if (!seen[i]) { components++; dfs(i); }
    printf("Connected components = %d\n", components);
    return 0;
}
