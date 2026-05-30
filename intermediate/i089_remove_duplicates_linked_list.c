/*
Problem 089: Remove duplicates from an unsorted linked list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    int n, value;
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
    for (struct Node *cur = head; cur != NULL; cur = cur->next) {
        struct Node *prev = cur;
        struct Node *runner = cur->next;
        while (runner != NULL) {
            if (runner->data == cur->data) {
                prev->next = runner->next;
                free(runner);
                runner = prev->next;
            } else {
                prev = runner;
                runner = runner->next;
            }
        }
    }
    for (struct Node *cur = head; cur != NULL; cur = cur->next) printf("%d ", cur->data);
    printf("\n");
    return 0;
}
