/*
Problem 065: Build a suffix array using simple comparison sorting.
*/
#include <stdio.h>
#include <string.h>

char s[500];

int cmpSuffix(int a, int b) {
    return strcmp(s + a, s + b);
}

int main(void) {
    int sa[500], n;
    scanf("%499s", s);
    n = (int)strlen(s);
    for (int i = 0; i < n; i++) sa[i] = i;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (cmpSuffix(sa[i], sa[j]) > 0) { int t = sa[i]; sa[i] = sa[j]; sa[j] = t; }
    for (int i = 0; i < n; i++) printf("%d: %s\n", sa[i], s + sa[i]);
    return 0;
}
