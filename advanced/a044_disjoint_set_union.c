/*
Problem 044: Implement disjoint set union with path compression and union by rank.
*/
#include <stdio.h>

#define MAX 1000

int parent[MAX], rankArr[MAX];

int find(int x) {
    if (parent[x] != x) parent[x] = find(parent[x]);
    return parent[x];
}

void unite(int a, int b) {
    a = find(a); b = find(b);
    if (a == b) return;
    if (rankArr[a] < rankArr[b]) parent[a] = b;
    else if (rankArr[a] > rankArr[b]) parent[b] = a;
    else { parent[b] = a; rankArr[a]++; }
}

int main(void) {
    int n, q, type, a, b;
    scanf("%d %d", &n, &q);
    for (int i = 0; i < n; i++) parent[i] = i;
    while (q--) {
        scanf("%d %d %d", &type, &a, &b);
        if (type == 1) unite(a, b);
        else printf(find(a) == find(b) ? "Same\n" : "Different\n");
    }
    return 0;
}
