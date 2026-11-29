/*
 * Program Title: Double Pointers (Pointer to Pointer)
 * Description: Demonstrates multiple levels of pointer indirection (int **).
 * Concepts Covered: Double pointer, multi-level indirection
 * Compilation Command: gcc -o 093_pointer_to_pointer 093_pointer_to_pointer.c
 */

#include <stdio.h>

int main(void) {
    int a = 88;
    int *p1 = &a;
    int **p2 = &p1;

    printf("Value of a: %d\n", a);
    printf("Value via *p1: %d\n", *p1);
    printf("Value via **p2: %d\n", **p2);

    **p2 = 999;
    printf("Value after **p2 modification: %d\n", a);
    return 0;
}
