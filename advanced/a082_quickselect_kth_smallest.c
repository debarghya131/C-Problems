/*
Problem 082: Find kth smallest element using Quickselect.
*/
#include <stdio.h>

int partition(int a[], int l, int r) {
    int pivot = a[r], i = l;
    for (int j = l; j < r; j++)
        if (a[j] <= pivot) { int t = a[i]; a[i] = a[j]; a[j] = t; i++; }
    int t = a[i]; a[i] = a[r]; a[r] = t;
    return i;
}

int quickselect(int a[], int l, int r, int k) {
    int p = partition(a, l, r);
    if (p == k) return a[p];
    return k < p ? quickselect(a, l, p - 1, k) : quickselect(a, p + 1, r, k);
}

int main(void) {
    int n, k, a[1000];
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("%d\n", quickselect(a, 0, n - 1, k - 1));
    return 0;
}
