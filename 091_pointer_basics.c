/*
 * Program Title: Pointer Declaration and Dereferencing
 * Description: Demonstrates address-of operator (&) and dereference operator (*).
 * Concepts Covered: Pointers, memory addresses, value inspection
 * Compilation Command: gcc -o 091_pointer_basics 091_pointer_basics.c
 */

#include <stdio.h>

int main(void) {
    int val = 250;
    int *ptr = &val;

    printf("Variable value:    %d\n", val);
    printf("Variable address:  %p\n", (void*)&val);
    printf("Pointer stored:    %p\n", (void*)ptr);
    printf("Dereferenced (*ptr): %d\n", *ptr);

    *ptr = 500;
    printf("Value after updating via pointer: %d\n", val);
    return 0;
}
