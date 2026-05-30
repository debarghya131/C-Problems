/*
Problem 100: Create a tiny wrapper around malloc/free to track active allocations.
*/
#include <stdio.h>
#include <stdlib.h>

int activeAllocations;

void *trackedMalloc(size_t size) {
    void *ptr = malloc(size);
    if (ptr) activeAllocations++;
    return ptr;
}

void trackedFree(void *ptr) {
    if (ptr) {
        activeAllocations--;
        free(ptr);
    }
}

int main(void) {
    int *a = (int *)trackedMalloc(10 * sizeof(int));
    int *b = (int *)trackedMalloc(20 * sizeof(int));
    trackedFree(a);
    printf("Active allocations = %d\n", activeAllocations);
    trackedFree(b);
    printf("Active allocations = %d\n", activeAllocations);
    return 0;
}
