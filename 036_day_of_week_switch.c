/*
 * Program Title: Day of Week using Switch
 * Description: Maps day number (1-7) to weekday name using switch-case.
 * Concepts Covered: switch statement, fallthrough handling, default label
 * Compilation Command: gcc -o 036_day_of_week_switch 036_day_of_week_switch.c
 */

#include <stdio.h>

int main(void) {
    int day = 4;
    printf("Day %d corresponds to: ", day);

    switch (day) {
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        case 6: printf("Saturday\n"); break;
        case 7: printf("Sunday\n"); break;
        default: printf("Invalid day number!\n"); break;
    }
    return 0;
}
