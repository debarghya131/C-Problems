/*
Problem 002: Find shortest paths with negative edges using Bellman-Ford.
Input: vertices, edges, then each edge u v w, then source.
*/
#include <limits.h>
#include <stdio.h>

#define MAXE 200
#define MAXV 100

struct Edge { int u, v, w; };

int main(void) {
    int n, m, src, dist[MAXV];
    struct Edge edges[MAXE];
    printf("Enter vertices and edges: ");
    scanf("%d %d", &n, &m);
    for (int i = 0; i < m; i++) scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    printf("Enter source: ");
    scanf("%d", &src);
    for (int i = 0; i < n; i++) dist[i] = INT_MAX / 2;
    dist[src] = 0;
    for (int i = 1; i < n; i++)
        for (int j = 0; j < m; j++)
            if (dist[edges[j].u] + edges[j].w < dist[edges[j].v])
                dist[edges[j].v] = dist[edges[j].u] + edges[j].w;
    for (int j = 0; j < m; j++) {
        if (dist[edges[j].u] + edges[j].w < dist[edges[j].v]) {
            printf("Negative cycle detected\n");
            return 0;
        }
    }
    for (int i = 0; i < n; i++) printf("%d: %d\n", i, dist[i]);
    return 0;
}
