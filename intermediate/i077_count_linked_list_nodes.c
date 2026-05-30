/*
Problem 077: Count nodes in a singly linked list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    int n, value, count = 0;
    struct Node *head = NULL;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        struct Node *node = (struct Node *)malloc(sizeof(struct Node));
        node->data = value;
        node->next = head;
        head = node;
    }
    for (struct Node *cur = head; cur != NULL; cur = cur->next) count++;
    printf("Nodes = %d\n", count);
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
    return 0;
}
