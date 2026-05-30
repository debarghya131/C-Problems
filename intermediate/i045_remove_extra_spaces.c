/*
Problem 045: Remove extra spaces from a sentence.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[200], result[200];
    int i = 0, j = 0, space = 0;
    printf("Enter a sentence: ");
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';
    while (line[i] == ' ') i++;
    for (; line[i] != '\0'; i++) {
        if (line[i] == ' ') {
            if (!space) {
                result[j++] = ' ';
                space = 1;
            }
        } else {
            result[j++] = line[i];
            space = 0;
        }
    }
    if (j > 0 && result[j - 1] == ' ') j--;
    result[j] = '\0';
    printf("%s\n", result);
    return 0;
}
