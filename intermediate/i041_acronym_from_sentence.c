/*
Problem 041: Create an acronym from a sentence.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char line[200];
    int newWord = 1;
    printf("Enter a sentence: ");
    fgets(line, sizeof(line), stdin);
    for (int i = 0; line[i] != '\0'; i++) {
        if (isspace((unsigned char)line[i])) {
            newWord = 1;
        } else if (newWord) {
            printf("%c", toupper((unsigned char)line[i]));
            newWord = 0;
        }
    }
    printf("\n");
    return 0;
}
