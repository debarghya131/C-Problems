/*
Problem 084: Implement a stack using a linked list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    struct Node *top = NULL;
    int choice, value;
    do {
        printf("1.Push 2.Pop 3.Display 0.Exit: ");
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &value);
            struct Node *node = (struct Node *)malloc(sizeof(struct Node));
            node->data = value;
            node->next = top;
            top = node;
        } else if (choice == 2) {
            if (top == NULL) printf("Underflow\n");
            else {
                struct Node *temp = top;
                printf("Popped %d\n", top->data);
                top = top->next;
                free(temp);
            }
        } else if (choice == 3) {
            for (struct Node *cur = top; cur != NULL; cur = cur->next) printf("%d ", cur->data);
            printf("\n");
        }
    } while (choice != 0);
    return 0;
}
