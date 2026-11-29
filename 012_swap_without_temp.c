/*
 * Program Title: Swap Two Variables (Without Temp)
 * Description: Swaps two integers using arithmetic addition and subtraction.
 * Concepts Covered: Arithmetic trick, Variable exchange
 * Compilation Command: gcc -o 012_swap_without_temp 012_swap_without_temp.c
 */

#include <stdio.h>

int main(void) {
    int a = 15, b = 35;
    printf("Before: a = %d, b = %d\n", a, b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("After:  a = %d, b = %d\n", a, b);
    return 0;
}
