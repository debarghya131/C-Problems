/*
Problem 016: Print unique permutations of a string that may contain duplicates.
*/
#include <stdio.h>
#include <string.h>

void sort(char s[]) {
    int n = (int)strlen(s);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (s[i] > s[j]) { char t = s[i]; s[i] = s[j]; s[j] = t; }
}

void permute(char s[], int l, int r) {
    if (l == r) { printf("%s\n", s); return; }
    int used[256] = {0};
    for (int i = l; i <= r; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (used[ch]) continue;
        used[ch] = 1;
        char t = s[l]; s[l] = s[i]; s[i] = t;
        permute(s, l + 1, r);
        t = s[l]; s[l] = s[i]; s[i] = t;
    }
}

int main(void) {
    char s[20];
    scanf("%19s", s);
    sort(s);
    permute(s, 0, (int)strlen(s) - 1);
    return 0;
}
