/*
 * Program Title: Floyd's Triangle Pattern
 * Description: Prints Floyd's triangle of consecutive numbers.
 * Concepts Covered: Nested loops, running counter, triangle formatting
 * Compilation Command: gcc -o 050_patterns_floyd_triangle 050_patterns_floyd_triangle.c
 */

#include <stdio.h>

int main(void) {
    int rows = 5;
    int val = 1;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%2d ", val++);
        }
        printf("\n");
    }
    return 0;
}
