/*
 * Program Title: Multiplication Table Generator
 * Description: Generates a formatted multiplication table for a chosen integer using a for loop.
 * Concepts Covered: for loop, formatted table output
 * Compilation Command: gcc -o 040_multiplication_table 040_multiplication_table.c
 */

#include <stdio.h>

int main(void) {
    int n = 7;
    printf("Multiplication Table for %d:\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%2d x %2d = %3d\n", n, i, n * i);
    }
    return 0;
}
