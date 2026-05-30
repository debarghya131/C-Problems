/*
Problem 067: Store student records and sort them by marks.
*/
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void) {
    int n;
    struct Student students[50];
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d %49s %f", &students[i].roll, students[i].name, &students[i].marks);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (students[i].marks < students[j].marks) {
                struct Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        printf("%d %s %.2f\n", students[i].roll, students[i].name, students[i].marks);
    }
    return 0;
}
