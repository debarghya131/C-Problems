/*
Problem 009: Check whether an undirected graph is bipartite using BFS.
*/
#include <stdio.h>

#define MAX 100

int main(void) {
    int n, m, adj[MAX][MAX] = {0}, color[MAX], q[MAX];
    printf("Enter vertices and edges: ");
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) color[i] = -1;
    for (int i = 0; i < m; i++) {
        int u, v; scanf("%d %d", &u, &v); adj[u][v] = adj[v][u] = 1;
    }
    for (int s = 0; s < n; s++) if (color[s] == -1) {
        int front = 0, rear = 0; q[rear++] = s; color[s] = 0;
        while (front < rear) {
            int u = q[front++];
            for (int v = 0; v < n; v++) if (adj[u][v]) {
                if (color[v] == -1) { color[v] = 1 - color[u]; q[rear++] = v; }
                else if (color[v] == color[u]) { printf("Not bipartite\n"); return 0; }
            }
        }
    }
    printf("Bipartite\n");
    return 0;
}
