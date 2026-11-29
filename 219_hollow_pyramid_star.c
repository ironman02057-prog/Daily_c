/*
 * Program Title: Hollow Star Pyramid Pattern
 * Description: Prints a centered star pyramid with hollow interior.
 * Concepts Covered: Pattern generation, nested loops, conditional spaces
 * Compilation Command: gcc -o 219_hollow_pyramid_star 219_hollow_pyramid_star.c
 */

#include <stdio.h>

int main(void) {
    int rows = 5;
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) printf(" ");
        for (int j = 1; j <= (2 * i - 1); j++) {
            if (j == 1 || j == (2 * i - 1) || i == rows) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}
