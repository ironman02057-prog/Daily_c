/*
 * Program Title: Const Qualifiers with Pointers
 * Description: Differentiates pointer to const, const pointer, and const pointer to const.
 * Concepts Covered: const int*, int *const, const int *const
 * Compilation Command: gcc -o 113_pointer_const_qualifiers 113_pointer_const_qualifiers.c
 */

#include <stdio.h>

int main(void) {
    int a = 10, b = 20;

    // Pointer to const: value cannot be modified through ptr
    const int *ptr_to_const = &a;
    ptr_to_const = &b; // Allowed

    // Const pointer: address cannot change
    int *const const_ptr = &a;
    *const_ptr = 30; // Allowed

    // Const pointer to const: neither can change
    const int *const immutable = &a;

    printf("a = %d, b = %d\n", a, b);
    printf("*ptr_to_const = %d, *const_ptr = %d, *immutable = %d\n",
           *ptr_to_const, *const_ptr, *immutable);
    return 0;
}
