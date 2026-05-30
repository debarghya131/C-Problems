/*
Problem 055: Simulate an LRU cache and count page faults.
*/
#include <stdio.h>

int main(void) {
    int capacity, n, pages[1000], cache[100], age[100], size = 0, faults = 0;
    scanf("%d %d", &capacity, &n);
    for (int i = 0; i < n; i++) scanf("%d", &pages[i]);
    for (int time = 0; time < n; time++) {
        int hit = -1;
        for (int i = 0; i < size; i++) if (cache[i] == pages[time]) hit = i;
        if (hit != -1) age[hit] = time;
        else {
            faults++;
            if (size < capacity) { cache[size] = pages[time]; age[size++] = time; }
            else {
                int old = 0;
                for (int i = 1; i < size; i++) if (age[i] < age[old]) old = i;
                cache[old] = pages[time]; age[old] = time;
            }
        }
    }
    printf("Page faults = %d\n", faults);
    return 0;
}
