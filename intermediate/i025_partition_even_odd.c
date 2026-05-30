/*
Problem 025: Rearrange an array so even numbers come before odd numbers.
*/
#include <stdio.h>

int main(void) {
    int n, a[100], left = 0, right;
    printf("Enter size: ");
    scanf("%d", &n);
    right = n - 1;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    while (left < right) {
        while (left < right && a[left] % 2 == 0) left++;
        while (left < right && a[right] % 2 != 0) right--;
        if (left < right) {
            int temp = a[left];
            a[left] = a[right];
            a[right] = temp;
        }
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
