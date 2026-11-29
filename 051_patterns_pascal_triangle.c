/*
 * Program Title: Pascal's Triangle Pattern
 * Description: Prints Pascal's Triangle using binomial coefficient calculations.
 * Concepts Covered: Combinatorics, binomial coefficient, nested loops
 * Compilation Command: gcc -o 051_patterns_pascal_triangle 051_patterns_pascal_triangle.c
 */

#include <stdio.h>

int main(void) {
    int rows = 6;
    for (int i = 0; i < rows; i++) {
        for (int space = 1; space < rows - i; space++) {
            printf("  ");
        }
        int val = 1;
        for (int j = 0; j <= i; j++) {
            printf("%4d", val);
            val = val * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}
