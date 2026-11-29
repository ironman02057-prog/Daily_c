/*
 * Program Title: Time Unit Converter
 * Description: Converts total seconds into hours, minutes, and seconds.
 * Concepts Covered: Integer division, modulo arithmetic, time conversion
 * Compilation Command: gcc -o 026_hours_to_minutes 026_hours_to_minutes.c
 */

#include <stdio.h>

int main(void) {
    int total_seconds = 7384;
    int hours = total_seconds / 3600;
    int minutes = (total_seconds % 3600) / 60;
    int seconds = total_seconds % 60;

    printf("%d seconds = %02d:%02d:%02d (HH:MM:SS)\n", total_seconds, hours, minutes, seconds);
    return 0;
}
