/*
Problem 071: Count words in a sentence.
*/
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char sentence[200];
    int words = 0, inWord = 0;
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    for (int i = 0; sentence[i] != '\0'; i++) {
        if (isspace((unsigned char)sentence[i])) {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }
    }
    printf("Words = %d\n", words);
    return 0;
}
