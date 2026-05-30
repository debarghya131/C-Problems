/*
Problem 034: Search for a substring without using strstr.
*/
#include <stdio.h>

int main(void) {
    char text[200], pattern[100];
    int found = -1;
    printf("Enter text word and pattern word: ");
    scanf("%199s %99s", text, pattern);
    for (int i = 0; text[i] != '\0'; i++) {
        int j = 0;
        while (pattern[j] != '\0' && text[i + j] == pattern[j]) {
            j++;
        }
        if (pattern[j] == '\0') {
            found = i;
            break;
        }
    }
    printf("Position = %d\n", found);
    return 0;
}
