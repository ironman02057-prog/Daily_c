/*
 * Program Title: Logical Operators
 * Description: Illustrates logical AND, OR, and NOT operations.
 * Concepts Covered: &&, ||, !, Short-circuit evaluation
 * Compilation Command: gcc -o 006_logical_operators 006_logical_operators.c
 */

#include <stdio.h>

int main(void) {
    int p = 1, q = 0;
    printf("p = %d, q = %d\n", p, q);
    printf("p && q: %d\n", p && q);
    printf("p || q: %d\n", p || q);
    printf("!p: %d\n", !p);
    printf("!q: %d\n", !q);
    return 0;
}
