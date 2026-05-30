/*
Problem 088: Insert keys into a small hash table using linear probing.
*/
#include <stdio.h>

#define TABLE_SIZE 10

int main(void) {
    int table[TABLE_SIZE], n, key;
    for (int i = 0; i < TABLE_SIZE; i++) table[i] = -1;
    printf("Enter number of keys: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        int index = key % TABLE_SIZE;
        int start = index;
        while (table[index] != -1) {
            index = (index + 1) % TABLE_SIZE;
            if (index == start) {
                printf("Table full\n");
                break;
            }
        }
        if (table[index] == -1) table[index] = key;
    }
    for (int i = 0; i < TABLE_SIZE; i++) printf("%d: %d\n", i, table[i]);
    return 0;
}
