#include <stdio.h>

int main()
{
    long int seconds;
    int days, hours, minutes, sec;

    seconds = 31558150;

    days = seconds / 86400;
    seconds = seconds % 86400;

    hours = seconds / 3600;
    seconds = seconds % 3600;

    minutes = seconds / 60;
    sec = seconds % 60;

    printf("Days = %d\n", days);
    printf("Hours = %d\n", hours);
    printf("Minutes = %d\n", minutes);
    printf("Seconds = %d", sec);

    return 0;
}