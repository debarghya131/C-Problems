/*
Problem 036: Find the longest word in a sentence.
*/
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[200], longest[100] = "", current[100];
    int j = 0;
    printf("Enter a sentence: ");
    fgets(line, sizeof(line), stdin);
    for (int i = 0; ; i++) {
        if (line[i] != '\0' && !isspace((unsigned char)line[i])) {
            current[j++] = line[i];
        } else {
            current[j] = '\0';
            if (j > (int)strlen(longest)) {
                strcpy(longest, current);
            }
            j = 0;
            if (line[i] == '\0') break;
        }
    }
    printf("Longest word = %s\n", longest);
    return 0;
}
