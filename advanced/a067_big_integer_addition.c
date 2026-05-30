/*
Problem 067: Add two non-negative big integers stored as strings.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char a[1000], b[1000], ans[1001];
    scanf("%999s %999s", a, b);
    int i = (int)strlen(a) - 1, j = (int)strlen(b) - 1, k = 0, carry = 0;
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';
        ans[k++] = (char)('0' + sum % 10);
        carry = sum / 10;
    }
    while (k--) printf("%c", ans[k]);
    printf("\n");
    return 0;
}
