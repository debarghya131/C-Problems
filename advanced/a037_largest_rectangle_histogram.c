/*
Problem 037: Find largest rectangle area in a histogram using a stack.
*/
#include <stdio.h>

int main(void) {
    int n, h[1000], st[1000], top = -1, best = 0;
    printf("Enter bars: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &h[i]);
    for (int i = 0; i <= n; i++) {
        int cur = (i == n) ? 0 : h[i];
        while (top >= 0 && cur < h[st[top]]) {
            int height = h[st[top--]];
            int width = top < 0 ? i : i - st[top] - 1;
            if (height * width > best) best = height * width;
        }
        st[++top] = i;
    }
    printf("Largest area = %d\n", best);
    return 0;
}
