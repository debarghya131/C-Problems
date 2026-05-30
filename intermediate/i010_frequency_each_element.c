/*
Problem 010: Print the frequency of each distinct element in an array.
*/
#include <stdio.h>

int main(void) {
    int n, a[100], visited[100] = {0};
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            int count = 1;
            for (int j = i + 1; j < n; j++) {
                if (a[i] == a[j]) {
                    visited[j] = 1;
                    count++;
                }
            }
            printf("%d occurs %d times\n", a[i], count);
        }
    }
    return 0;
}
