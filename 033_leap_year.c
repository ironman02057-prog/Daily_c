/*
 * Program Title: Leap Year Validator
 * Description: Determines whether a given year is a leap year based on Gregorian rules.
 * Concepts Covered: Logical operators, leap year conditions, branching
 * Compilation Command: gcc -o 033_leap_year 033_leap_year.c
 */

#include <stdio.h>

int main(void) {
    int year = 2024;
    int is_leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    if (is_leap) {
        printf("%d is a Leap Year.\n", year);
    } else {
        printf("%d is not a Leap Year.\n", year);
    }
    return 0;
}
