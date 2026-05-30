/*
Problem 092: Find the nth node from the end of a linked list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    int count, value, n;
    struct Node *head = NULL, *tail = NULL;
    printf("Enter number of nodes: ");
    scanf("%d", &count);
    for (int i = 0; i < count; i++) {
        scanf("%d", &value);
        struct Node *node = (struct Node *)malloc(sizeof(struct Node));
        node->data = value;
        node->next = NULL;
        if (head == NULL) head = node; else tail->next = node;
        tail = node;
    }
    printf("Enter n: ");
    scanf("%d", &n);
    struct Node *first = head, *second = head;
    for (int i = 0; i < n && first != NULL; i++) first = first->next;
    while (first != NULL) {
        first = first->next;
        second = second->next;
    }
    if (second != NULL) printf("Node = %d\n", second->data);
    return 0;
}
