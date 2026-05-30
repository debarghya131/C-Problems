/*
Problem 004: Find a minimum spanning tree using Kruskal's algorithm.
Input: vertices, edges, then each edge u v w.
*/
#include <stdio.h>

#define MAXE 200
#define MAXV 100

struct Edge { int u, v, w; };

int parent[MAXV], rankArr[MAXV];

int find(int x) {
    if (parent[x] != x) parent[x] = find(parent[x]);
    return parent[x];
}

int unite(int a, int b) {
    a = find(a); b = find(b);
    if (a == b) return 0;
    if (rankArr[a] < rankArr[b]) parent[a] = b;
    else if (rankArr[a] > rankArr[b]) parent[b] = a;
    else { parent[b] = a; rankArr[a]++; }
    return 1;
}

int main(void) {
    int n, m, total = 0;
    struct Edge e[MAXE];
    printf("Enter vertices and edges: ");
    scanf("%d %d", &n, &m);
    for (int i = 0; i < m; i++) scanf("%d %d %d", &e[i].u, &e[i].v, &e[i].w);
    for (int i = 0; i < m - 1; i++)
        for (int j = i + 1; j < m; j++)
            if (e[i].w > e[j].w) { struct Edge t = e[i]; e[i] = e[j]; e[j] = t; }
    for (int i = 0; i < n; i++) parent[i] = i;
    for (int i = 0; i < m; i++)
        if (unite(e[i].u, e[i].v)) {
            printf("%d-%d weight %d\n", e[i].u, e[i].v, e[i].w);
            total += e[i].w;
        }
    printf("MST weight = %d\n", total);
    return 0;
}
