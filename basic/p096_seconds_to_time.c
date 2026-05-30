/*
Problem 096: Convert seconds into hours, minutes, and seconds.
*/
#include <stdio.h>

int main(void) {
    int totalSeconds, hours, minutes, seconds;
    printf("Enter seconds: ");
    scanf("%d", &totalSeconds);
    hours = totalSeconds / 3600;
    totalSeconds %= 3600;
    minutes = totalSeconds / 60;
    seconds = totalSeconds % 60;
    printf("%02d:%02d:%02d\n", hours, minutes, seconds);
    return 0;
}
