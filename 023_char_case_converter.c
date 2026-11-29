/*
 * Program Title: Character Case Conversion with Math
 * Description: Converts between uppercase and lowercase letters without ctype.h.
 * Concepts Covered: ASCII arithmetic, Character encoding
 * Compilation Command: gcc -o 023_char_case_converter 023_char_case_converter.c
 */

#include <stdio.h>

int main(void) {
    char lower = 'g';
    char upper = lower - ('a' - 'A');
    printf("Original: %c -> Uppercase: %c\n", lower, upper);

    char upper2 = 'M';
    char lower2 = upper2 + ('a' - 'A');
    printf("Original: %c -> Lowercase: %c\n", upper2, lower2);
    return 0;
}
