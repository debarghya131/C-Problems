/*
Problem 005: Find a minimum spanning tree using Prim's algorithm.
Input: n and adjacency matrix with 0 meaning no edge.
*/
#include <limits.h>
#include <stdio.h>

#define MAX 50

int main(void) {
    int n, g[MAX][MAX], key[MAX], parent[MAX], used[MAX] = {0};
    printf("Enter vertices: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &g[i][j]);
    for (int i = 0; i < n; i++) key[i] = INT_MAX;
    key[0] = 0; parent[0] = -1;
    for (int step = 0; step < n; step++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!used[i] && (u == -1 || key[i] < key[u])) u = i;
        used[u] = 1;
        for (int v = 0; v < n; v++)
            if (g[u][v] && !used[v] && g[u][v] < key[v]) {
                key[v] = g[u][v];
                parent[v] = u;
            }
    }
    for (int i = 1; i < n; i++) printf("%d-%d weight %d\n", parent[i], i, key[i]);
    return 0;
}
