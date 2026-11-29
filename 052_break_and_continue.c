/*
 * Program Title: Break and Continue Demonstration
 * Description: Demonstrates skipping odd iterations with continue and early exit with break.
 * Concepts Covered: break, continue, loop control statements
 * Compilation Command: gcc -o 052_break_and_continue 052_break_and_continue.c
 */

#include <stdio.h>

int main(void) {
    printf("Printing even numbers up to 14, stopping at 10:\n");
    for (int i = 1; i <= 20; i++) {
        if (i % 2 != 0) continue; // skip odds
        if (i > 10) break;        // exit loop
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
