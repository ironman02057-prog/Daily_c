/*
 * Program Title: Swap Two Variables (Temporary Variable)
 * Description: Swaps two integer values using an intermediate variable.
 * Concepts Covered: Variables, Value assignment, Swapping logic
 * Compilation Command: gcc -o 011_swap_with_temp 011_swap_with_temp.c
 */

#include <stdio.h>

int main(void) {
    int a = 10, b = 20, temp;
    printf("Before swap: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}
