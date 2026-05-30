/*
Problem 068: Read employee records and print employees with salary above a limit.
*/
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    double salary;
};

int main(void) {
    int n;
    double limit;
    struct Employee employees[50];
    printf("Enter number of employees: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d %49s %lf", &employees[i].id, employees[i].name, &employees[i].salary);
    }
    printf("Enter salary limit: ");
    scanf("%lf", &limit);
    for (int i = 0; i < n; i++) {
        if (employees[i].salary > limit) {
            printf("%d %s %.2f\n", employees[i].id, employees[i].name, employees[i].salary);
        }
    }
    return 0;
}
