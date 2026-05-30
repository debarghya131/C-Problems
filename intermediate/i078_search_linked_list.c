/*
Problem 078: Search for a value in a singly linked list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    int n, value, key, position = 0;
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
    printf("Enter key: ");
    scanf("%d", &key);
    for (struct Node *cur = head; cur != NULL; cur = cur->next) {
        if (cur->data == key) {
            printf("Found at position %d\n", position);
            return 0;
        }
        position++;
    }
    printf("Not found\n");
    return 0;
}
