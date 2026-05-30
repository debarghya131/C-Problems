/*
Problem 020: Find a Hamiltonian cycle in an undirected graph using backtracking.
*/
#include <stdio.h>

#define MAX 20

int n, adj[MAX][MAX], path[MAX];

int safe(int v, int pos) {
    if (!adj[path[pos - 1]][v]) return 0;
    for (int i = 0; i < pos; i++) if (path[i] == v) return 0;
    return 1;
}

int solve(int pos) {
    if (pos == n) return adj[path[pos - 1]][path[0]];
    for (int v = 1; v < n; v++) {
        if (safe(v, pos)) {
            path[pos] = v;
            if (solve(pos + 1)) return 1;
            path[pos] = -1;
        }
    }
    return 0;
}

int main(void) {
    int edges;
    printf("Enter vertices and edges: ");
    scanf("%d %d", &n, &edges);
    for (int i = 0; i < edges; i++) { int u, v; scanf("%d %d", &u, &v); adj[u][v] = adj[v][u] = 1; }
    for (int i = 0; i < n; i++) path[i] = -1;
    path[0] = 0;
    if (solve(1)) { for (int i = 0; i < n; i++) printf("%d ", path[i]); printf("0\n"); }
    else printf("No Hamiltonian cycle\n");
    return 0;
}
