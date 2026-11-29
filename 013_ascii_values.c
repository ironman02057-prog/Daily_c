/*
 * Program Title: ASCII Value Display
 * Description: Prints character literals alongside their integer ASCII codes.
 * Concepts Covered: ASCII mapping, char to int conversion
 * Compilation Command: gcc -o 013_ascii_values 013_ascii_values.c
 */

#include <stdio.h>

int main(void) {
    char chars[] = {'A', 'z', '0', '$', ' '};
    for (int i = 0; i < 5; i++) {
        printf("Character '%c' -> ASCII code: %d\n", chars[i], (int)chars[i]);
    }
    return 0;
}
