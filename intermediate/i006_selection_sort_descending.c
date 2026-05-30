/*
Problem 006: Sort an array in descending order using selection sort.
*/
#include <stdio.h>

int main(void) {
    int n, a[100];
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[maxIndex]) {
                maxIndex = j;
            }
        }
        int temp = a[i];
        a[i] = a[maxIndex];
        a[maxIndex] = temp;
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
