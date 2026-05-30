/*
Problem 091: Print top k frequent elements from an array.
*/
#include <stdio.h>

struct Item { int value, count; };

int main(void) {
    int n, k, a[1000], itemsCount = 0;
    struct Item items[1000];
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        int found = -1;
        for (int j = 0; j < itemsCount; j++) if (items[j].value == a[i]) found = j;
        if (found == -1) { items[itemsCount].value = a[i]; items[itemsCount].count = 1; itemsCount++; }
        else items[found].count++;
    }
    for (int i = 0; i < itemsCount - 1; i++)
        for (int j = i + 1; j < itemsCount; j++)
            if (items[i].count < items[j].count) { struct Item t = items[i]; items[i] = items[j]; items[j] = t; }
    for (int i = 0; i < k && i < itemsCount; i++) printf("%d ", items[i].value);
    printf("\n");
    return 0;
}
