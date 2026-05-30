/*
Problem 075: Count how many times a character appears in a file.
*/
#include <stdio.h>

int main(void) {
    char fileName[100], target;
    int ch, count = 0;
    printf("Enter file name: ");
    scanf("%99s", fileName);
    printf("Enter character: ");
    scanf(" %c", &target);
    FILE *file = fopen(fileName, "r");
    if (file == NULL) {
        printf("Cannot open file\n");
        return 1;
    }
    while ((ch = fgetc(file)) != EOF) {
        if (ch == target) {
            count++;
        }
    }
    fclose(file);
    printf("Occurrences = %d\n", count);
    return 0;
}
