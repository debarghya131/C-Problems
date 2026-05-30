/*
Problem 058: Calculate stock span values using a stack.
*/
#include <stdio.h>

int main(void) {
    int n, price[1000], st[1000], top = -1;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &price[i]);
    for (int i = 0; i < n; i++) {
        while (top >= 0 && price[st[top]] <= price[i]) top--;
        printf("%d ", top == -1 ? i + 1 : i - st[top]);
        st[++top] = i;
    }
    printf("\n");
    return 0;
}
