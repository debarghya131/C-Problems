/*
Problem 033: Reverse the order of words in a sentence.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[200];
    printf("Enter a sentence: ");
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';
    for (int i = (int)strlen(line) - 1; i >= 0; ) {
        while (i >= 0 && line[i] == ' ') i--;
        int end = i;
        while (i >= 0 && line[i] != ' ') i--;
        for (int j = i + 1; j <= end; j++) {
            printf("%c", line[j]);
        }
        if (i >= 0) printf(" ");
    }
    printf("\n");
    return 0;
}
