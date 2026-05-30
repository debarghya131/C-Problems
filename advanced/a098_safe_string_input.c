/*
Problem 098: Safely read and trim a line of text.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[200];
    if (fgets(line, sizeof(line), stdin) == NULL) return 1;
    line[strcspn(line, "\n")] = '\0';
    printf("Length = %u\n", (unsigned int)strlen(line));
    printf("%s\n", line);
    return 0;
}
