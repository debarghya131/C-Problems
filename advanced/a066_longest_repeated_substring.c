/*
Problem 066: Find longest repeated substring using suffix sorting.
*/
#include <stdio.h>
#include <string.h>

char s[500];

int lcp(int a, int b) {
    int len = 0;
    while (s[a + len] && s[a + len] == s[b + len]) len++;
    return len;
}

int main(void) {
    int sa[500], n, best = 0, bestPos = 0;
    scanf("%499s", s);
    n = (int)strlen(s);
    for (int i = 0; i < n; i++) sa[i] = i;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (strcmp(s + sa[i], s + sa[j]) > 0) { int t = sa[i]; sa[i] = sa[j]; sa[j] = t; }
    for (int i = 1; i < n; i++) {
        int len = lcp(sa[i - 1], sa[i]);
        if (len > best) { best = len; bestPos = sa[i]; }
    }
    for (int i = 0; i < best; i++) printf("%c", s[bestPos + i]);
    printf("\nLength = %d\n", best);
    return 0;
}
