/*
Problem 068: Multiply two non-negative big integers stored as strings.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char a[300], b[300];
    int res[600] = {0};
    scanf("%299s %299s", a, b);
    int n = (int)strlen(a), m = (int)strlen(b);
    for (int i = n - 1; i >= 0; i--)
        for (int j = m - 1; j >= 0; j--)
            res[i + j + 1] += (a[i] - '0') * (b[j] - '0');
    for (int i = n + m - 1; i > 0; i--) { res[i - 1] += res[i] / 10; res[i] %= 10; }
    int i = 0;
    while (i < n + m - 1 && res[i] == 0) i++;
    for (; i < n + m; i++) printf("%d", res[i]);
    printf("\n");
    return 0;
}
