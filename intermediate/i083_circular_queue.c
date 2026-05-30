/*
Problem 083: Implement a circular queue using an array.
*/
#include <stdio.h>

#define SIZE 5

int main(void) {
    int queue[SIZE], front = -1, rear = -1, choice, value;
    do {
        printf("1.Enqueue 2.Dequeue 3.Display 0.Exit: ");
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &value);
            if ((rear + 1) % SIZE == front) {
                printf("Overflow\n");
            } else {
                if (front == -1) front = 0;
                rear = (rear + 1) % SIZE;
                queue[rear] = value;
            }
        } else if (choice == 2) {
            if (front == -1) {
                printf("Underflow\n");
            } else {
                printf("Dequeued %d\n", queue[front]);
                if (front == rear) front = rear = -1; else front = (front + 1) % SIZE;
            }
        } else if (choice == 3 && front != -1) {
            int i = front;
            while (1) {
                printf("%d ", queue[i]);
                if (i == rear) break;
                i = (i + 1) % SIZE;
            }
            printf("\n");
        }
    } while (choice != 0);
    return 0;
}
