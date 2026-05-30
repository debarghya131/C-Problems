/*
Problem 072: Copy contents from one file to another.
*/
#include <stdio.h>

int main(void) {
    char sourceName[100], targetName[100];
    int ch;
    printf("Enter source and target file names: ");
    scanf("%99s %99s", sourceName, targetName);
    FILE *source = fopen(sourceName, "r");
    FILE *target = fopen(targetName, "w");
    if (source == NULL || target == NULL) {
        printf("File error\n");
        if (source != NULL) fclose(source);
        if (target != NULL) fclose(target);
        return 1;
    }
    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, target);
    }
    fclose(source);
    fclose(target);
    printf("File copied\n");
    return 0;
}
