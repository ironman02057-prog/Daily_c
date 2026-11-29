/*
 * Program Title: Array Decay to Pointer Demonstration
 * Description: Demonstrates how arrays decay into pointers when passed to functions.
 * Concepts Covered: Array decay, sizeof parameter vs array, pointers
 * Compilation Command: gcc -o 117_array_decay_to_pointer 117_array_decay_to_pointer.c
 */

#include <stdio.h>

void test_decay(int arr[]) {
    printf("Inside test_decay: sizeof(arr) = %zu (pointer size)\n", sizeof(arr));
}

int main(void) {
    int arr[10];
    printf("In caller: sizeof(arr) = %zu (total array size)\n", sizeof(arr));
    test_decay(arr);
    return 0;
}
