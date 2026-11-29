/*
 * Program Title: Largest of Three Numbers
 * Description: Finds the maximum among three numbers using nested if-else statements.
 * Concepts Covered: Nested if, comparison logic, maximum finding
 * Compilation Command: gcc -o 032_largest_of_three 032_largest_of_three.c
 */

#include <stdio.h>

int main(void) {
    int a = 45, b = 78, c = 23;
    int max;

    if (a >= b && a >= c) {
        max = a;
    } else if (b >= a && b >= c) {
        max = b;
    } else {
        max = c;
    }

    printf("Among %d, %d, and %d, the largest is %d\n", a, b, c, max);
    return 0;
}
