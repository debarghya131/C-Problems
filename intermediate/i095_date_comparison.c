/*
Problem 095: Compare two dates using structures.
*/
#include <stdio.h>

struct Date { int day; int month; int year; };

int compare(struct Date a, struct Date b) {
    if (a.year != b.year) return a.year - b.year;
    if (a.month != b.month) return a.month - b.month;
    return a.day - b.day;
}

int main(void) {
    struct Date a, b;
    printf("Enter first date dd mm yyyy: ");
    scanf("%d %d %d", &a.day, &a.month, &a.year);
    printf("Enter second date dd mm yyyy: ");
    scanf("%d %d %d", &b.day, &b.month, &b.year);
    int result = compare(a, b);
    if (result < 0) printf("First date is earlier\n");
    else if (result > 0) printf("First date is later\n");
    else printf("Dates are equal\n");
    return 0;
}
