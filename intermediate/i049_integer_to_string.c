/*
Problem 049: Convert an integer to a string without using sprintf.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    int n, sign = 1, i = 0;
    char str[20];
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 0) {
        sign = -1;
        n = -n;
    }
    do {
        str[i++] = (char)('0' + n % 10);
        n /= 10;
    } while (n > 0);
    if (sign == -1) {
        str[i++] = '-';
    }
    str[i] = '\0';
    for (int left = 0, right = (int)strlen(str) - 1; left < right; left++, right--) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
    }
    printf("%s\n", str);
    return 0;
}
