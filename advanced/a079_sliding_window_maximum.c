/*
Problem 079: Print maximum of every sliding window of size k.
*/
#include <stdio.h>

int main(void) {
    int n, k, a[1000], dq[1000], front = 0, rear = -1;
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        while (front <= rear && dq[front] <= i - k) front++;
        while (front <= rear && a[dq[rear]] <= a[i]) rear--;
        dq[++rear] = i;
        if (i >= k - 1) printf("%d ", a[dq[front]]);
    }
    printf("\n");
    return 0;
}
