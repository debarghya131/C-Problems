/*
Problem 094: Find maximum flow using Edmonds-Karp algorithm.
*/
#include <stdio.h>

#define MAX 50
#define INF 1000000000

int n, cap[MAX][MAX], parent[MAX];

int bfs(int s, int t) {
    int q[MAX], front = 0, rear = 0, flow[MAX] = {0};
    for (int i = 0; i < n; i++) parent[i] = -1;
    parent[s] = -2; flow[s] = INF; q[rear++] = s;
    while (front < rear) {
        int u = q[front++];
        for (int v = 0; v < n; v++) if (parent[v] == -1 && cap[u][v] > 0) {
            parent[v] = u; flow[v] = flow[u] < cap[u][v] ? flow[u] : cap[u][v];
            if (v == t) return flow[v];
            q[rear++] = v;
        }
    }
    return 0;
}

int main(void) {
    int m, s, t, maxflow = 0;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < m; i++) { int u, v, c; scanf("%d %d %d", &u, &v, &c); cap[u][v] += c; }
    scanf("%d %d", &s, &t);
    int flow;
    while ((flow = bfs(s, t)) != 0) {
        maxflow += flow;
        for (int v = t; v != s; v = parent[v]) { int u = parent[v]; cap[u][v] -= flow; cap[v][u] += flow; }
    }
    printf("Max flow = %d\n", maxflow);
    return 0;
}
