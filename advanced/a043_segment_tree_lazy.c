/*
Problem 043: Implement lazy segment tree for range add and range sum query.
*/
#include <stdio.h>

#define MAX 1000

long long tree[4 * MAX], lazy[4 * MAX], arr[MAX];

void build(int node, int l, int r) {
    if (l == r) { tree[node] = arr[l]; return; }
    int mid = (l + r) / 2;
    build(node * 2, l, mid); build(node * 2 + 1, mid + 1, r);
    tree[node] = tree[node * 2] + tree[node * 2 + 1];
}

void push(int node, int l, int r) {
    if (lazy[node] != 0) {
        tree[node] += lazy[node] * (r - l + 1);
        if (l != r) { lazy[node * 2] += lazy[node]; lazy[node * 2 + 1] += lazy[node]; }
        lazy[node] = 0;
    }
}

void update(int node, int l, int r, int ql, int qr, int val) {
    push(node, l, r);
    if (qr < l || r < ql) return;
    if (ql <= l && r <= qr) { lazy[node] += val; push(node, l, r); return; }
    int mid = (l + r) / 2;
    update(node * 2, l, mid, ql, qr, val); update(node * 2 + 1, mid + 1, r, ql, qr, val);
    tree[node] = tree[node * 2] + tree[node * 2 + 1];
}

long long query(int node, int l, int r, int ql, int qr) {
    push(node, l, r);
    if (qr < l || r < ql) return 0;
    if (ql <= l && r <= qr) return tree[node];
    int mid = (l + r) / 2;
    return query(node * 2, l, mid, ql, qr) + query(node * 2 + 1, mid + 1, r, ql, qr);
}

int main(void) {
    int n, q, type, l, r, val;
    scanf("%d %d", &n, &q);
    for (int i = 0; i < n; i++) scanf("%lld", &arr[i]);
    build(1, 0, n - 1);
    while (q--) {
        scanf("%d %d %d", &type, &l, &r);
        if (type == 1) { scanf("%d", &val); update(1, 0, n - 1, l, r, val); }
        else printf("%lld\n", query(1, 0, n - 1, l, r));
    }
    return 0;
}
