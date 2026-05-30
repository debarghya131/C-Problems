/*
Problem 068: Print a string in reverse order.
*/
#include <stdio.h>

int main(void) {
    char str[100];
    int length = 0;
    printf("Enter a word: ");
    scanf("%99s", str);
    while (str[length] != '\0') {
        length++;
    }
    for (int i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    return 0;
}
