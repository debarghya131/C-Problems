/*
Problem 038: Find maximal rectangle of 1s in a binary matrix.
*/
#include <stdio.h>

int histogram(int h[], int n) {
    int st[100], top = -1, best = 0;
    for (int i = 0; i <= n; i++) {
        int cur = i == n ? 0 : h[i];
        while (top >= 0 && cur < h[st[top]]) {
            int height = h[st[top--]];
            int width = top < 0 ? i : i - st[top] - 1;
            if (height * width > best) best = height * width;
        }
        st[++top] = i;
    }
    return best;
}

int main(void) {
    int rows, cols, x, height[100] = {0}, best = 0;
    printf("Enter rows and cols: ");
    scanf("%d %d", &rows, &cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &x);
            height[j] = x ? height[j] + 1 : 0;
        }
        int area = histogram(height, cols);
        if (area > best) best = area;
    }
    printf("Max rectangle = %d\n", best);
    return 0;
}
