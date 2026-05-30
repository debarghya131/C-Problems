/*
Problem 085: Implement a queue using a linked list.
*/
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

int main(void) {
    struct Node *front = NULL, *rear = NULL;
    int choice, value;
    do {
        printf("1.Enqueue 2.Dequeue 3.Display 0.Exit: ");
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &value);
            struct Node *node = (struct Node *)malloc(sizeof(struct Node));
            node->data = value;
            node->next = NULL;
            if (rear == NULL) front = node; else rear->next = node;
            rear = node;
        } else if (choice == 2) {
            if (front == NULL) printf("Underflow\n");
            else {
                struct Node *temp = front;
                printf("Dequeued %d\n", front->data);
                front = front->next;
                if (front == NULL) rear = NULL;
                free(temp);
            }
        } else if (choice == 3) {
            for (struct Node *cur = front; cur != NULL; cur = cur->next) printf("%d ", cur->data);
            printf("\n");
        }
    } while (choice != 0);
    return 0;
}
