/*
Problem 070: Demonstrate how a union shares memory among members.
*/
#include <stdio.h>

union Data {
    int number;
    float decimal;
    char letter;
};

int main(void) {
    union Data data;
    data.number = 65;
    printf("Number = %d\n", data.number);
    data.letter = 'A';
    printf("Letter = %c\n", data.letter);
    printf("Size of union = %u bytes\n", (unsigned int)sizeof(data));
    return 0;
}
