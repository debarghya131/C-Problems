/*
Problem 042: Implement segment tree for range sum query and point update.
*/
#include <stdio.h>

#define MAX 1000

int tree[4 * MAX], arr[MAX];

void build(int node, int l, int r) {
    if (l == r) { tree[node] = arr[l]; return; }
    int mid = (l + r) / 2;
    build(node * 2, l, mid); build(node * 2 + 1, mid + 1, r);
    tree[node] = tree[node * 2] + tree[node * 2 + 1];
}

void update(int node, int l, int r, int idx, int val) {
    if (l == r) { tree[node] = val; return; }
    int mid = (l + r) / 2;
    if (idx <= mid) update(node * 2, l, mid, idx, val); else update(node * 2 + 1, mid + 1, r, idx, val);
    tree[node] = tree[node * 2] + tree[node * 2 + 1];
}

int query(int node, int l, int r, int ql, int qr) {
    if (qr < l || r < ql) return 0;
    if (ql <= l && r <= qr) return tree[node];
    int mid = (l + r) / 2;
    return query(node * 2, l, mid, ql, qr) + query(node * 2 + 1, mid + 1, r, ql, qr);
}

int main(void) {
    int n, q, type, a, b;
    scanf("%d %d", &n, &q);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    build(1, 0, n - 1);
    while (q--) {
        scanf("%d %d %d", &type, &a, &b);
        if (type == 1) update(1, 0, n - 1, a, b);
        else printf("%d\n", query(1, 0, n - 1, a, b));
    }
    return 0;
}
