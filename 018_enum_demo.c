/*
 * Program Title: Enumerations in C
 * Description: Demonstrates declaring and assigning enum values.
 * Concepts Covered: enum keyword, named integer constants, switch context
 * Compilation Command: gcc -o 018_enum_demo 018_enum_demo.c
 */

#include <stdio.h>

enum Day { SUNDAY = 1, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY };

int main(void) {
    enum Day today = WEDNESDAY;
    printf("Numeric value of Wednesday: %d\n", today);
    if (today >= MONDAY && today <= FRIDAY) {
        printf("It is a weekday!\n");
    } else {
        printf("It is a weekend!\n");
    }
    return 0;
}
