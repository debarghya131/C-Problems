/*
Problem 079: Reverse a singly linked list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    int n, value;
    struct Node *head = NULL, *prev = NULL, *cur, *next;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        struct Node *node = (struct Node *)malloc(sizeof(struct Node));
        node->data = value;
        node->next = head;
        head = node;
    }
    cur = head;
    while (cur != NULL) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    head = prev;
    for (cur = head; cur != NULL; cur = cur->next) printf("%d ", cur->data);
    printf("\n");
    return 0;
}
