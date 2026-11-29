/*
 * Program Title: Hollow Rectangle Star Pattern
 * Description: Prints a hollow rectangle outline of stars.
 * Concepts Covered: Nested loops, boundary condition logic
 * Compilation Command: gcc -o 057_hollow_rectangle_pattern 057_hollow_rectangle_pattern.c
 */

#include <stdio.h>

int main(void) {
    int rows = 6, cols = 12;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= cols; j++) {
            if (i == 1 || i == rows || j == 1 || j == cols) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
