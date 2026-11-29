/*
 * Program Title: Goto Statement Usage
 * Description: Illustrates goto statement for clean multi-loop breakout.
 * Concepts Covered: goto, labels, error handling / cleanup idiom
 * Compilation Command: gcc -o 053_goto_statement 053_goto_statement.c
 */

#include <stdio.h>

int main(void) {
    int target = 42;
    int found_i = -1, found_j = -1;

    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) {
            if (i * j == target) {
                found_i = i;
                found_j = j;
                goto search_done;
            }
        }
    }

search_done:
    if (found_i != -1) {
        printf("Found factor pair for %d: %d * %d\n", target, found_i, found_j);
    } else {
        printf("Target not found.\n");
    }
    return 0;
}
