/*
Problem 089: Store and display student details using a structure.
*/
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void) {
    struct Student student;
    printf("Enter roll, name, and marks: ");
    scanf("%d %49s %f", &student.roll, student.name, &student.marks);
    printf("Roll: %d\n", student.roll);
    printf("Name: %s\n", student.name);
    printf("Marks: %.2f\n", student.marks);
    return 0;
}
