/*
 * Program Title: Diamond Star Pattern
 * Description: Generates an upper and lower symmetric diamond pattern of stars.
 * Concepts Covered: Symmetric loops, diamond star pattern
 * Compilation Command: gcc -o 058_diamond_pattern 058_diamond_pattern.c
 */

#include <stdio.h>

int main(void) {
    int n = 5;

    // Upper pyramid
    for (int i = 1; i <= n; i++) {
        for (int space = 1; space <= n - i; space++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    // Lower inverted pyramid
    for (int i = n - 1; i >= 1; i--) {
        for (int space = 1; space <= n - i; space++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}
