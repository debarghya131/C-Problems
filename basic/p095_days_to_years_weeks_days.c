/*
Problem 095: Convert days into years, weeks, and remaining days.
*/
#include <stdio.h>

int main(void) {
    int totalDays, years, weeks, days;
    printf("Enter number of days: ");
    scanf("%d", &totalDays);
    years = totalDays / 365;
    totalDays %= 365;
    weeks = totalDays / 7;
    days = totalDays % 7;
    printf("%d years, %d weeks, %d days\n", years, weeks, days);
    return 0;
}
