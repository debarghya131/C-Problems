/*
Problem 057: Print next greater element for every array element.
*/
#include <stdio.h>

int main(void) {
    int n, a[1000], ans[1000], st[1000], top = -1;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = n - 1; i >= 0; i--) {
        while (top >= 0 && st[top] <= a[i]) top--;
        ans[i] = top >= 0 ? st[top] : -1;
        st[++top] = a[i];
    }
    for (int i = 0; i < n; i++) printf("%d ", ans[i]);
    printf("\n");
    return 0;
}
