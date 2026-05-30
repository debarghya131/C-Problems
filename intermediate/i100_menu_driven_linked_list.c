/*
Problem 100: Build a menu-driven singly linked list with insert, delete, and display.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    struct Node *head = NULL;
    int choice, value;
    do {
        printf("1.Insert front 2.Delete front 3.Display 0.Exit: ");
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &value);
            struct Node *node = (struct Node *)malloc(sizeof(struct Node));
            node->data = value;
            node->next = head;
            head = node;
        } else if (choice == 2) {
            if (head == NULL) {
                printf("List empty\n");
            } else {
                struct Node *temp = head;
                printf("Deleted %d\n", head->data);
                head = head->next;
                free(temp);
            }
        } else if (choice == 3) {
            for (struct Node *cur = head; cur != NULL; cur = cur->next) printf("%d ", cur->data);
            printf("\n");
        }
    } while (choice != 0);
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
    return 0;
}
