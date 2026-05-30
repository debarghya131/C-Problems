/*
Problem 024: Find LIS length in O(n log n).
*/
#include <stdio.h>

int main(void) {
    int n, a[1000], tail[1000], len = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        int l = 0, r = len;
        while (l < r) {
            int mid = (l + r) / 2;
            if (tail[mid] < a[i]) l = mid + 1; else r = mid;
        }
        tail[l] = a[i];
        if (l == len) len++;
    }
    printf("LIS length = %d\n", len);
    return 0;
}
