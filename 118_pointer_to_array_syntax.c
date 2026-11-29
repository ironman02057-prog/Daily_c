/*
 * Program Title: Pointer to an Array (int (*)[N])
 * Description: Differentiates pointer to an array from array of pointers.
 * Concepts Covered: Pointer to array syntax, dimension preservation
 * Compilation Command: gcc -o 118_pointer_to_array_syntax 118_pointer_to_array_syntax.c
 */

#include <stdio.h>

int main(void) {
    int row[4] = {10, 20, 30, 40};
    int (*ptr_to_arr)[4] = &row; // Pointer to an entire array of 4 ints

    printf("Dereferencing (*ptr_to_arr)[2]: %d\n", (*ptr_to_arr)[2]);
    printf("Base address: %p, Next array: %p\n", (void*)ptr_to_arr, (void*)(ptr_to_arr + 1));
    return 0;
}
