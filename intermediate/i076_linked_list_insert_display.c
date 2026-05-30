/*
Problem 076: Create a singly linked list by inserting at the end and display it.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main(void) {
    int n, value;
    struct Node *head = NULL, *tail = NULL;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        struct Node *node = (struct Node *)malloc(sizeof(struct Node));
        node->data = value;
        node->next = NULL;
        if (head == NULL) head = node; else tail->next = node;
        tail = node;
    }
    for (struct Node *cur = head; cur != NULL; cur = cur->next) {
        printf("%d ", cur->data);
    }
    printf("\n");
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
    return 0;
}
