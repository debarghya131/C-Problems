/*
Problem 015: Decide whether any subset has a target sum using backtracking.
*/
#include <stdio.h>

int n, target, a[30];

int canMake(int index, int sum) {
    if (sum == target) return 1;
    if (index == n) return 0;
    return canMake(index + 1, sum + a[index]) || canMake(index + 1, sum);
}

int main(void) {
    printf("Enter size and target: ");
    scanf("%d %d", &n, &target);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf(canMake(0, 0) ? "Possible\n" : "Not possible\n");
    return 0;
}
