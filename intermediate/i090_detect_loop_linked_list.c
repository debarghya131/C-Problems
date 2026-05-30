/*
Problem 090: Detect a loop in a linked list using Floyd's cycle algorithm.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int hasLoop(struct Node *head) {
    struct Node *slow = head, *fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return 1;
    }
    return 0;
}

int main(void) {
    struct Node *a = (struct Node *)malloc(sizeof(struct Node));
    struct Node *b = (struct Node *)malloc(sizeof(struct Node));
    struct Node *c = (struct Node *)malloc(sizeof(struct Node));
    a->data = 1; b->data = 2; c->data = 3;
    a->next = b; b->next = c; c->next = b;
    printf(hasLoop(a) ? "Loop detected\n" : "No loop\n");
    c->next = NULL;
    free(a); free(b); free(c);
    return 0;
}
