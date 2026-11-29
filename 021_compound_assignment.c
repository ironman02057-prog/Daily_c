/*
 * Program Title: Compound Assignment Operators
 * Description: Demonstrates +=, -=, *=, /=, and %=
 * Concepts Covered: Assignment operators, shorthand notation
 * Compilation Command: gcc -o 021_compound_assignment 021_compound_assignment.c
 */

#include <stdio.h>

int main(void) {
    int x = 100;
    x += 20; // 120
    x -= 10; // 110
    x *= 2;  // 220
    x /= 5;  // 44
    x %= 7;  // 2
    printf("Final value of x: %d\n", x);
    return 0;
}
