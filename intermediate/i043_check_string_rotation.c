/*
Problem 043: Check whether one string is a rotation of another.
*/
#include <stdio.h>
#include <string.h>

int main(void) {
    char a[100], b[100], doubled[200];
    printf("Enter two words: ");
    scanf("%99s %99s", a, b);
    strcpy(doubled, a);
    strcat(doubled, a);
    if (strlen(a) == strlen(b) && strstr(doubled, b) != NULL) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }
    return 0;
}
