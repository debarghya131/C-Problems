/*
Problem 006: Topologically sort a directed acyclic graph using Kahn's algorithm.
*/
#include <stdio.h>

#define MAX 100

int main(void) {
    int n, m, adj[MAX][MAX] = {0}, indeg[MAX] = {0}, q[MAX], front = 0, rear = 0;
    printf("Enter vertices and edges: ");
    scanf("%d %d", &n, &m);
    for (int i = 0; i < m; i++) {
        int u, v; scanf("%d %d", &u, &v);
        adj[u][v] = 1; indeg[v]++;
    }
    for (int i = 0; i < n; i++) if (indeg[i] == 0) q[rear++] = i;
    while (front < rear) {
        int u = q[front++];
        printf("%d ", u);
        for (int v = 0; v < n; v++)
            if (adj[u][v] && --indeg[v] == 0) q[rear++] = v;
    }
    printf("\n");
    return 0;
}
