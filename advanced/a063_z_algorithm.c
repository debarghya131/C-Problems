/*
Problem 063: Find pattern occurrences using the Z algorithm.
*/
#include <stdio.h>
#include <string.h>

#define MAX 2005

int main(void) {
    char text[1000], pat[1000], s[MAX];
    int z[MAX] = {0};
    scanf("%999s %999s", text, pat);
    sprintf(s, "%s$%s", pat, text);
    int n = (int)strlen(s), m = (int)strlen(pat);
    for (int i = 1, l = 0, r = 0; i < n; i++) {
        if (i <= r) z[i] = z[i - l] < r - i + 1 ? z[i - l] : r - i + 1;
        while (i + z[i] < n && s[z[i]] == s[i + z[i]]) z[i]++;
        if (i + z[i] - 1 > r) { l = i; r = i + z[i] - 1; }
        if (z[i] == m) printf("Found at %d\n", i - m - 1);
    }
    return 0;
}
