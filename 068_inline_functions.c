/*
 * Program Title: C99 Inline Functions
 * Description: Demonstrates inline functions for eliminating function call overhead.
 * Concepts Covered: inline keyword, compiler optimization, C99 functions
 * Compilation Command: gcc -o 068_inline_functions 068_inline_functions.c
 */

#include <stdio.h>

static inline int square(int x) {
    return x * x;
}

static inline int cube(int x) {
    return x * x * x;
}

int main(void) {
    int val = 6;
    printf("Square of %d = %d\n", val, square(val));
    printf("Cube of %d = %d\n", val, cube(val));
    return 0;
}
