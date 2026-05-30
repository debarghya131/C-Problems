/*
Problem 012: Find a duplicate number in an array.
*/
#include <stdio.h>

int main(void) {
    int n, a[100], duplicate = -1;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n && duplicate == -1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                duplicate = a[i];
                break;
            }
        }
    }
    if (duplicate == -1) {
        printf("No duplicate found\n");
    } else {
        printf("Duplicate = %d\n", duplicate);
    }
    return 0;
}
