/*
 * Program Title: Relational Operators
 * Description: Compares two numeric values using relational operators.
 * Concepts Covered: Comparison operators, boolean evaluation in C
 * Compilation Command: gcc -o 005_relational_operators 005_relational_operators.c
 */

#include <stdio.h>

int main(void) {
    int x = 10, y = 20;
    printf("x == y: %d\n", x == y);
    printf("x != y: %d\n", x != y);
    printf("x < y: %d\n", x < y);
    printf("x > y: %d\n", x > y);
    printf("x <= y: %d\n", x <= y);
    printf("x >= y: %d\n", x >= y);
    return 0;
}
