/*
Problem 045: Implement a min heap with insert and extract-min.
*/
#include <stdio.h>

#define MAX 1000

int heap[MAX], size;

void push(int x) {
    int i = size++;
    heap[i] = x;
    while (i > 0) {
        int p = (i - 1) / 2;
        if (heap[p] <= heap[i]) break;
        int t = heap[p]; heap[p] = heap[i]; heap[i] = t; i = p;
    }
}

int pop(void) {
    int ans = heap[0];
    heap[0] = heap[--size];
    int i = 0;
    while (1) {
        int l = 2 * i + 1, r = 2 * i + 2, s = i;
        if (l < size && heap[l] < heap[s]) s = l;
        if (r < size && heap[r] < heap[s]) s = r;
        if (s == i) break;
        int t = heap[i]; heap[i] = heap[s]; heap[s] = t; i = s;
    }
    return ans;
}

int main(void) {
    int q, type, x;
    scanf("%d", &q);
    while (q--) {
        scanf("%d", &type);
        if (type == 1) { scanf("%d", &x); push(x); }
        else if (size) printf("%d\n", pop());
    }
    return 0;
}
