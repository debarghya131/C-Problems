/*
Problem 074: Append a line of text to a file.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char fileName[100], line[200];
    printf("Enter file name: ");
    scanf("%99s", fileName);
    getchar();
    printf("Enter line to append: ");
    fgets(line, sizeof(line), stdin);
    FILE *file = fopen(fileName, "a");
    if (file == NULL) {
        printf("Cannot open file\n");
        return 1;
    }
    fputs(line, file);
    if (line[strlen(line) - 1] != '\n') {
        fputc('\n', file);
    }
    fclose(file);
    printf("Line appended\n");
    return 0;
}
