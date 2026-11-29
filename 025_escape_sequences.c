/*
 * Program Title: Escape Sequences
 * Description: Demonstrates common escape sequences like newline, tab, alert, and quotes.
 * Concepts Covered: Escape characters, string formatting, special control characters
 * Compilation Command: gcc -o 025_escape_sequences 025_escape_sequences.c
 */

#include <stdio.h>

int main(void) {
    printf("Line 1\nLine 2\n");
    printf("Column1\tColumn2\tColumn3\n");
    printf("Escaped quotes: \"Hello\" and \'World\'\n");
    printf("Backslash: \\\n");
    return 0;
}
