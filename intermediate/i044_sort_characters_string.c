/*
Problem 044: Sort the characters of a string in ascending order.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100];
    printf("Enter a word: ");
    scanf("%99s", str);
    int n = (int)strlen(str);
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (str[i] > str[j]) {
                char temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }
    printf("%s\n", str);
    return 0;
}
