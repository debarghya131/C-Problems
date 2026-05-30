/*
Problem 080: Delete the first occurrence of a value from a linked list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    int n, value, key;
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
    printf("Enter value to delete: ");
    scanf("%d", &key);
    struct Node *cur = head, *prev = NULL;
    while (cur != NULL && cur->data != key) {
        prev = cur;
        cur = cur->next;
    }
    if (cur != NULL) {
        if (prev == NULL) head = cur->next; else prev->next = cur->next;
        free(cur);
    }
    for (cur = head; cur != NULL; cur = cur->next) printf("%d ", cur->data);
    printf("\n");
    return 0;
}
