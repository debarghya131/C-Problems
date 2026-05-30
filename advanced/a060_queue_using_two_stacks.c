/*
Problem 060: Implement a queue using two stacks.
*/
#include <stdio.h>

int s1[1000], s2[1000], t1 = -1, t2 = -1;

void move(void) { while (t1 >= 0) s2[++t2] = s1[t1--]; }

int main(void) {
    int q, type, x;
    scanf("%d", &q);
    while (q--) {
        scanf("%d", &type);
        if (type == 1) { scanf("%d", &x); s1[++t1] = x; }
        else {
            if (t2 < 0) move();
            if (t2 >= 0) printf("%d\n", s2[t2--]); else printf("Empty\n");
        }
    }
    return 0;
}
