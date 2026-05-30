/*
Problem 073: Count the number of lines in a file.
*/
#include <stdio.h>

int main(void) {
    char fileName[100];
    int ch, lines = 0;
    printf("Enter file name: ");
    scanf("%99s", fileName);
    FILE *file = fopen(fileName, "r");
    if (file == NULL) {
        printf("Cannot open file\n");
        return 1;
    }
    while ((ch = fgetc(file)) != EOF) {
        if (ch == '\n') {
            lines++;
        }
    }
    fclose(file);
    printf("Lines = %d\n", lines);
    return 0;
}
