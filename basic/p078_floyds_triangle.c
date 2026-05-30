/*
Problem 078: Print Floyd's triangle.
*/
#include <stdio.h>

int main(void) {
    int n, value = 1;
    printf("Enter rows: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", value);
            value++;
        }
        printf("\n");
    }
    return 0;
}
