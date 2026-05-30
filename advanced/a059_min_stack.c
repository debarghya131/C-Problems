/*
Problem 059: Implement a stack that can return minimum in O(1).
*/
#include <stdio.h>

int main(void) {
    int q, type, x, st[1000], mn[1000], top = -1;
    scanf("%d", &q);
    while (q--) {
        scanf("%d", &type);
        if (type == 1) {
            scanf("%d", &x); top++; st[top] = x; mn[top] = top == 0 || x < mn[top - 1] ? x : mn[top - 1];
        } else if (type == 2 && top >= 0) top--;
        else if (type == 3 && top >= 0) printf("%d\n", mn[top]);
    }
    return 0;
}
