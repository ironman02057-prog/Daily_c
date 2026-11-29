/*
 * Program Title: Pointer Arithmetic
 * Description: Illustrates pointer increment, decrement, and difference scaled by data type size.
 * Concepts Covered: Pointer increment/decrement, pointer subtraction, array stepping
 * Compilation Command: gcc -o 092_pointer_arithmetic 092_pointer_arithmetic.c
 */

#include <stdio.h>

int main(void) {
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr;

    printf("Starting pointer p points to: %d\n", *p);
    p++;
    printf("After p++, points to: %d\n", *p);
    p += 2;
    printf("After p += 2, points to: %d\n", *p);

    int *p_start = arr;
    printf("Distance between p and start: %td elements\n", p - p_start);
    return 0;
}
