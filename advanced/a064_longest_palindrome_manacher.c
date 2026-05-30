/*
Problem 064: Find longest palindromic substring using Manacher's algorithm.
*/
#include <stdio.h>
#include <string.h>

#define MAX 2005

int main(void) {
    char s[1000], t[MAX];
    int p[MAX] = {0}, center = 0, right = 0, best = 0, bestCenter = 0;
    scanf("%999s", s);
    int n = 0;
    t[n++] = '^';
    for (int i = 0; s[i]; i++) { t[n++] = '#'; t[n++] = s[i]; }
    t[n++] = '#'; t[n++] = '$'; t[n] = '\0';
    for (int i = 1; i < n - 1; i++) {
        int mirror = 2 * center - i;
        if (i < right) p[i] = p[mirror] < right - i ? p[mirror] : right - i;
        while (t[i + 1 + p[i]] == t[i - 1 - p[i]]) p[i]++;
        if (i + p[i] > right) { center = i; right = i + p[i]; }
        if (p[i] > best) { best = p[i]; bestCenter = i; }
    }
    int start = (bestCenter - best) / 2;
    for (int i = 0; i < best; i++) printf("%c", s[start + i]);
    printf("\nLength = %d\n", best);
    return 0;
}
