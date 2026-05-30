/*
Problem 017: Print combinations that sum to a target, allowing repeated use.
*/
#include <stdio.h>

int n, target, a[20], chosen[100];

void solve(int start, int sum, int depth) {
    if (sum == target) {
        for (int i = 0; i < depth; i++) printf("%d ", chosen[i]);
        printf("\n");
        return;
    }
    if (sum > target) return;
    for (int i = start; i < n; i++) {
        chosen[depth] = a[i];
        solve(i, sum + a[i], depth + 1);
    }
}

int main(void) {
    printf("Enter size and target: ");
    scanf("%d %d", &n, &target);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    solve(0, 0, 0);
    return 0;
}
