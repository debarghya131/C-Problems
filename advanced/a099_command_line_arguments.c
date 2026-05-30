/*
Problem 099: Process command-line arguments and count numeric arguments.
*/
#include <ctype.h>
#include <stdio.h>

int isNumber(char *s) {
    int i = 0;
    if (s[0] == '-' || s[0] == '+') i = 1;
    if (s[i] == '\0') return 0;
    for (; s[i]; i++) if (!isdigit((unsigned char)s[i])) return 0;
    return 1;
}

int main(int argc, char *argv[]) {
    int count = 0;
    for (int i = 1; i < argc; i++) if (isNumber(argv[i])) count++;
    printf("Numeric arguments = %d\n", count);
    return 0;
}
