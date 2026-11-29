/*
 * Program Title: Even or Odd Checker
 * Description: Checks if a given integer is even or odd using if-else and modulo operator.
 * Concepts Covered: if-else, modulo operator, branching
 * Compilation Command: gcc -o 031_if_else_even_odd 031_if_else_even_odd.c
 */

#include <stdio.h>

int main(void) {
    int num = 47;
    if (num % 2 == 0) {
        printf("%d is even\n", num);
    } else {
        printf("%d is odd\n", num);
    }
    return 0;
}
