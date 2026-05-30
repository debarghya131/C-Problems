/*
Problem 081: Implement stack push and pop using an array.
*/
#include <stdio.h>

int main(void) {
    int stack[100], top = -1, choice, value;
    do {
        printf("1.Push 2.Pop 3.Display 0.Exit: ");
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &value);
            if (top < 99) stack[++top] = value; else printf("Overflow\n");
        } else if (choice == 2) {
            if (top >= 0) printf("Popped %d\n", stack[top--]); else printf("Underflow\n");
        } else if (choice == 3) {
            for (int i = top; i >= 0; i--) printf("%d ", stack[i]);
            printf("\n");
        }
    } while (choice != 0);
    return 0;
}
