/*
Problem 038: Compress a string using character counts.
*/
#include <stdio.h>

int main(void) {
    char str[100];
    printf("Enter a word: ");
    scanf("%99s", str);
    for (int i = 0; str[i] != '\0'; ) {
        int count = 1;
        while (str[i] == str[i + count]) {
            count++;
        }
        printf("%c%d", str[i], count);
        i += count;
    }
    printf("\n");
    return 0;
}
