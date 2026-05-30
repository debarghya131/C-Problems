/*
Problem 082: Implement queue enqueue and dequeue using an array.
*/
#include <stdio.h>

int main(void) {
    int queue[100], front = 0, rear = -1, choice, value;
    do {
        printf("1.Enqueue 2.Dequeue 3.Display 0.Exit: ");
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &value);
            if (rear < 99) queue[++rear] = value; else printf("Overflow\n");
        } else if (choice == 2) {
            if (front <= rear) printf("Dequeued %d\n", queue[front++]); else printf("Underflow\n");
        } else if (choice == 3) {
            for (int i = front; i <= rear; i++) printf("%d ", queue[i]);
            printf("\n");
        }
    } while (choice != 0);
    return 0;
}
