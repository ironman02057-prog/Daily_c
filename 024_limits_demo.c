/*
 * Program Title: Standard Type Limits
 * Description: Inspects integer and floating-point boundary limits via limits.h.
 * Concepts Covered: limits.h, INT_MAX, INT_MIN, overflow avoidance
 * Compilation Command: gcc -o 024_limits_demo 024_limits_demo.c
 */

#include <stdio.h>
#include <limits.h>

int main(void) {
    printf("CHAR_BIT : %d\n", CHAR_BIT);
    printf("INT_MIN  : %d\n", INT_MIN);
    printf("INT_MAX  : %d\n", INT_MAX);
    printf("UINT_MAX : %u\n", UINT_MAX);
    printf("LONG_MAX : %ld\n", LONG_MAX);
    return 0;
}
