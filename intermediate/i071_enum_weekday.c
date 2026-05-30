/*
Problem 071: Use an enum to print the name of a weekday.
*/
#include <stdio.h>

enum Weekday { MON = 1, TUE, WED, THU, FRI, SAT, SUN };

int main(void) {
    int day;
    printf("Enter day number 1-7: ");
    scanf("%d", &day);
    switch ((enum Weekday)day) {
        case MON: printf("Monday\n"); break;
        case TUE: printf("Tuesday\n"); break;
        case WED: printf("Wednesday\n"); break;
        case THU: printf("Thursday\n"); break;
        case FRI: printf("Friday\n"); break;
        case SAT: printf("Saturday\n"); break;
        case SUN: printf("Sunday\n"); break;
        default: printf("Invalid day\n");
    }
    return 0;
}
