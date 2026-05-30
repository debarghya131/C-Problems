/*
Problem 055: Print steps to solve Tower of Hanoi.
*/
#include <stdio.h>

void hanoi(int n, char from, char helper, char to) {
    if (n == 0) {
        return;
    }
    hanoi(n - 1, from, to, helper);
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, helper, from, to);
}

int main(void) {
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);
    hanoi(n, 'A', 'B', 'C');
    return 0;
}
