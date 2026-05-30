/*
Problem 032: Find minimum cuts needed to partition a string into palindromes.
*/
#include <stdio.h>
#include <string.h>

#define MAX 200

int main(void) {
    char s[MAX];
    int pal[MAX][MAX] = {{0}}, cuts[MAX];
    scanf("%199s", s);
    int n = (int)strlen(s);
    for (int end = 0; end < n; end++) {
        cuts[end] = end;
        for (int start = 0; start <= end; start++) {
            if (s[start] == s[end] && (end - start < 2 || pal[start + 1][end - 1])) {
                pal[start][end] = 1;
                cuts[end] = start == 0 ? 0 : (cuts[start - 1] + 1 < cuts[end] ? cuts[start - 1] + 1 : cuts[end]);
            }
        }
    }
    printf("Minimum cuts = %d\n", cuts[n - 1]);
    return 0;
}
