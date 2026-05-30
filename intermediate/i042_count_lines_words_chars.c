/*
Problem 042: Count lines, words, and characters from input until EOF.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    int ch, lines = 0, words = 0, chars = 0, inWord = 0;
    printf("Enter text, then press Ctrl+Z and Enter on Windows:\n");
    while ((ch = getchar()) != EOF) {
        chars++;
        if (ch == '\n') lines++;
        if (isspace(ch)) {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }
    }
    printf("Lines = %d, Words = %d, Characters = %d\n", lines, words, chars);
    return 0;
}
