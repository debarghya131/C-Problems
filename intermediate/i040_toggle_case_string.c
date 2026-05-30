/*
Problem 040: Toggle uppercase letters to lowercase and lowercase letters to uppercase.
*/
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char str[100];
    printf("Enter a word: ");
    scanf("%99s", str);
    for (int i = 0; str[i] != '\0'; i++) {
        if (islower((unsigned char)str[i])) {
            str[i] = (char)toupper((unsigned char)str[i]);
        } else if (isupper((unsigned char)str[i])) {
            str[i] = (char)tolower((unsigned char)str[i]);
        }
    }
    printf("%s\n", str);
    return 0;
}
