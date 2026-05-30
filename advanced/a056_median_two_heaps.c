/*
Problem 056: Print running median using two heaps.
*/
#include <stdio.h>

int low[1000], high[1000], ls, hs;

void pushMax(int x) { int i = ls++; low[i] = x; while (i && low[(i - 1) / 2] < low[i]) { int t = low[i]; low[i] = low[(i - 1) / 2]; low[(i - 1) / 2] = t; i = (i - 1) / 2; } }
void pushMin(int x) { int i = hs++; high[i] = x; while (i && high[(i - 1) / 2] > high[i]) { int t = high[i]; high[i] = high[(i - 1) / 2]; high[(i - 1) / 2] = t; i = (i - 1) / 2; } }

int popMax(void) {
    int ans = low[0]; low[0] = low[--ls];
    for (int i = 0;;) { int l = 2*i+1, r = 2*i+2, b = i; if (l < ls && low[l] > low[b]) b = l; if (r < ls && low[r] > low[b]) b = r; if (b == i) break; int t = low[i]; low[i] = low[b]; low[b] = t; i = b; }
    return ans;
}
int popMin(void) {
    int ans = high[0]; high[0] = high[--hs];
    for (int i = 0;;) { int l = 2*i+1, r = 2*i+2, b = i; if (l < hs && high[l] < high[b]) b = l; if (r < hs && high[r] < high[b]) b = r; if (b == i) break; int t = high[i]; high[i] = high[b]; high[b] = t; i = b; }
    return ans;
}

int main(void) {
    int n, x; scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (ls == 0 || x <= low[0]) pushMax(x); else pushMin(x);
        if (ls > hs + 1) pushMin(popMax());
        if (hs > ls) pushMax(popMin());
        if (ls == hs) printf("%.1f\n", (low[0] + high[0]) / 2.0); else printf("%d\n", low[0]);
    }
    return 0;
}
