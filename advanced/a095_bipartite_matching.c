/*
Problem 095: Find maximum bipartite matching using DFS augmenting paths.
*/
#include <stdio.h>

#define MAX 100

int leftN, rightN, adj[MAX][MAX], matchR[MAX], seen[MAX];

int bpm(int u) {
    for (int v = 0; v < rightN; v++) if (adj[u][v] && !seen[v]) {
        seen[v] = 1;
        if (matchR[v] == -1 || bpm(matchR[v])) { matchR[v] = u; return 1; }
    }
    return 0;
}

int main(void) {
    int edges, result = 0;
    scanf("%d %d %d", &leftN, &rightN, &edges);
    for (int i = 0; i < rightN; i++) matchR[i] = -1;
    for (int i = 0; i < edges; i++) { int u, v; scanf("%d %d", &u, &v); adj[u][v] = 1; }
    for (int u = 0; u < leftN; u++) {
        for (int i = 0; i < rightN; i++) seen[i] = 0;
        if (bpm(u)) result++;
    }
    printf("Maximum matching = %d\n", result);
    return 0;
}
