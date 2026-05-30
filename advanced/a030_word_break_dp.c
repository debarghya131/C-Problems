/*
Problem 030: Check if a string can be segmented using a small dictionary.
*/
#include <stdio.h>
#include <string.h>

#define MAX 100

int main(void) {
    char s[MAX], dict[30][30];
    int d, dp[MAX] = {0};
    printf("Enter string and dictionary size: ");
    scanf("%99s %d", s, &d);
    for (int i = 0; i < d; i++) scanf("%29s", dict[i]);
    int n = (int)strlen(s);
    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) if (dp[j]) {
            char part[100];
            strncpy(part, s + j, (size_t)(i - j));
            part[i - j] = '\0';
            for (int k = 0; k < d; k++)
                if (strcmp(part, dict[k]) == 0) dp[i] = 1;
        }
    }
    printf(dp[n] ? "Can segment\n" : "Cannot segment\n");
    return 0;
}
