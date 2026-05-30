/*
Problem 061: Find all pattern occurrences using KMP string matching.
*/
#include <stdio.h>
#include <string.h>

#define MAX 1000

int main(void) {
    char text[MAX], pat[MAX];
    int lps[MAX] = {0};
    scanf("%999s %999s", text, pat);
    int n = (int)strlen(text), m = (int)strlen(pat);
    for (int i = 1, len = 0; i < m; ) {
        if (pat[i] == pat[len]) lps[i++] = ++len;
        else if (len) len = lps[len - 1];
        else lps[i++] = 0;
    }
    for (int i = 0, j = 0; i < n; ) {
        if (text[i] == pat[j]) { i++; j++; }
        if (j == m) { printf("Found at %d\n", i - j); j = lps[j - 1]; }
        else if (i < n && text[i] != pat[j]) j ? (j = lps[j - 1]) : i++;
    }
    return 0;
}
