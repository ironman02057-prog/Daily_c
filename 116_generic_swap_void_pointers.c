/*
 * Program Title: Generic Swap Using Void Pointers
 * Description: Swaps any two variables of arbitrary type using memory buffers.
 * Concepts Covered: Generic swap, void*, memcpy, size_t
 * Compilation Command: gcc -o 116_generic_swap_void_pointers 116_generic_swap_void_pointers.c
 */

#include <stdio.h>
#include <string.h>

void generic_swap(void *a, void *b, size_t size) {
    char temp[256];
    memcpy(temp, a, size);
    memcpy(a, b, size);
    memcpy(b, temp, size);
}

int main(void) {
    double x = 3.14, y = 2.71;
    printf("Before swap: x = %.2f, y = %.2f\n", x, y);
    generic_swap(&x, &y, sizeof(double));
    printf("After swap:  x = %.2f, y = %.2f\n", x, y);
    return 0;
}
