/*
Problem 080: Print all triplets with sum zero using sorting and two pointers.
*/
#include <stdio.h>

int main(void) {
    int n, a[500];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) { int t = a[i]; a[i] = a[j]; a[j] = t; }
    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && a[i] == a[i - 1]) continue;
        int l = i + 1, r = n - 1;
        while (l < r) {
            int sum = a[i] + a[l] + a[r];
            if (sum == 0) {
                printf("%d %d %d\n", a[i], a[l], a[r]);
                l++; r--;
                while (l < r && a[l] == a[l - 1]) l++;
                while (l < r && a[r] == a[r + 1]) r--;
            } else if (sum < 0) l++; else r--;
        }
    }
    return 0;
}
