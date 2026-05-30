/*
Problem 081: Merge overlapping intervals.
*/
#include <stdio.h>

struct Interval { int start, end; };

int main(void) {
    int n;
    struct Interval a[500];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d %d", &a[i].start, &a[i].end);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i].start > a[j].start) { struct Interval t = a[i]; a[i] = a[j]; a[j] = t; }
    int s = a[0].start, e = a[0].end;
    for (int i = 1; i < n; i++) {
        if (a[i].start <= e) { if (a[i].end > e) e = a[i].end; }
        else { printf("[%d,%d]\n", s, e); s = a[i].start; e = a[i].end; }
    }
    printf("[%d,%d]\n", s, e);
    return 0;
}
