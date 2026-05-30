/*
Problem 092: Find articulation points in an undirected graph using DFS.
*/
#include <stdio.h>

#define MAX 100

int n, adj[MAX][MAX], disc[MAX], low[MAX], parent[MAX], ap[MAX], timer;

void dfs(int u) {
    disc[u] = low[u] = ++timer;
    int children = 0;
    for (int v = 0; v < n; v++) if (adj[u][v]) {
        if (!disc[v]) {
            children++; parent[v] = u; dfs(v);
            if (low[v] < low[u]) low[u] = low[v];
            if (parent[u] == -1 && children > 1) ap[u] = 1;
            if (parent[u] != -1 && low[v] >= disc[u]) ap[u] = 1;
        } else if (v != parent[u] && disc[v] < low[u]) low[u] = disc[v];
    }
}

int main(void) {
    int m; scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) parent[i] = -1;
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); adj[u][v] = adj[v][u] = 1; }
    for (int i = 0; i < n; i++) if (!disc[i]) dfs(i);
    for (int i = 0; i < n; i++) if (ap[i]) printf("%d ", i);
    printf("\n");
    return 0;
}
