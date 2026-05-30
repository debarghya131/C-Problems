/*
Problem 001: Find single-source shortest paths using Dijkstra's algorithm.
Input: n, adjacency matrix with 0 meaning no edge, and source vertex.
*/
#include <limits.h>
#include <stdio.h>

#define MAX 50

int main(void) {
    int n, src, graph[MAX][MAX], dist[MAX], used[MAX] = {0};
    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix: ");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);
    printf("Enter source: ");
    scanf("%d", &src);
    for (int i = 0; i < n; i++) dist[i] = INT_MAX / 2;
    dist[src] = 0;
    for (int step = 0; step < n; step++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!used[i] && (u == -1 || dist[i] < dist[u])) u = i;
        if (u == -1) break;
        used[u] = 1;
        for (int v = 0; v < n; v++)
            if (graph[u][v] && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }
    for (int i = 0; i < n; i++) printf("%d: %d\n", i, dist[i]);
    return 0;
}
