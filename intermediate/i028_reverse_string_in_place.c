/*
Problem 028: Reverse a string in place.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100];
    printf("Enter a word: ");
    scanf("%99s", str);
    int left = 0;
    int right = (int)strlen(str) - 1;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
    printf("%s\n", str);
    return 0;
}
