/*
Problem 092: Remove spaces from a sentence.
*/
#include <stdio.h>

int main(void) {
    char sentence[200], result[200];
    int j = 0;
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    for (int i = 0; sentence[i] != '\0'; i++) {
        if (sentence[i] != ' ') {
            result[j] = sentence[i];
            j++;
        }
    }
    result[j] = '\0';
    printf("Without spaces: %s", result);
    return 0;
}
