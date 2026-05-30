/*
Problem 085: Implement a fixed-size memory pool for linked list nodes.
*/
#include <stdio.h>

#define POOL 100

struct Node { int data; struct Node *next; };

struct Node pool[POOL];
int used[POOL];

struct Node *allocateNode(int data) {
    for (int i = 0; i < POOL; i++) {
        if (!used[i]) {
            used[i] = 1;
            pool[i].data = data;
            pool[i].next = NULL;
            return &pool[i];
        }
    }
    return NULL;
}

void releaseNode(struct Node *node) {
    int index = (int)(node - pool);
    if (index >= 0 && index < POOL) used[index] = 0;
}

int main(void) {
    struct Node *a = allocateNode(10);
    struct Node *b = allocateNode(20);
    a->next = b;
    printf("%d %d\n", a->data, a->next->data);
    releaseNode(a); releaseNode(b);
    return 0;
}
