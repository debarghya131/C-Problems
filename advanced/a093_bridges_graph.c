/*
Problem 093: Find all bridges in an undirected graph using DFS.
*/
#include <stdio.h>

#define MAX 100

int n, adj[MAX][MAX], disc[MAX], low[MAX], parent[MAX], timer;

void dfs(int u) {
    disc[u] = low[u] = ++timer;
    for (int v = 0; v < n; v++) if (adj[u][v]) {
        if (!disc[v]) {
            parent[v] = u; dfs(v);
            if (low[v] < low[u]) low[u] = low[v];
            if (low[v] > disc[u]) printf("%d-%d\n", u, v);
        } else if (v != parent[u] && disc[v] < low[u]) low[u] = disc[v];
    }
}

int main(void) {
    int m; scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) parent[i] = -1;
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); adj[u][v] = adj[v][u] = 1; }
    for (int i = 0; i < n; i++) if (!disc[i]) dfs(i);
    return 0;
}
