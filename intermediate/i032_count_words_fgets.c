/*
Problem 032: Count words in a sentence using fgets.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char line[200];
    int words = 0, inWord = 0;
    printf("Enter a sentence: ");
    fgets(line, sizeof(line), stdin);
    for (int i = 0; line[i] != '\0'; i++) {
        if (isspace((unsigned char)line[i])) {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }
    }
    printf("Words = %d\n", words);
    return 0;
}
